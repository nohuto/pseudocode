/*
 * XREFs of TdrTimedOperationAllowToDebugTimeout
 * Callers:
 *     TdrTimedOperationDelay
 *     TdrTimedOperationWaitForSingleObject
 * Callees:
 *     ?TdrValidateDebugMode@@YAXXZ
 */

_BOOL8 __fastcall TdrTimedOperationAllowToDebugTimeout(struct _DXGK_TIMED_OPERATION *a1)
{
  char v1; // al
  ULONG_PTR OwnerTag; // rcx
  char v3; // bl
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  struct _DXGK_TIMED_OPERATION *v6; // [rsp+40h] [rbp+8h]
  int v7; // [rsp+48h] [rbp+10h]

  v6 = a1;
  g_TdrTimedOpToDebug = a1;
  if ( (dword_1400A9070 & 1) != 0 )
  {
    v1 = byte_1400A9074;
  }
  else
  {
    LOBYTE(a1) = 1;
    dword_1400A9070 |= 1u;
    v1 = (unsigned __int8)WdIsDebuggerPresent((__int64)a1) != 0;
    byte_1400A9074 = v1;
  }
  byte_14016ABD4 = v1;
  TdrValidateDebugMode();
  if ( (byte_14016ABD4 || (unsigned __int8)WdQueryDebugFlag(0LL)) && !g_TdrDebugMode )
  {
    if ( v6 )
    {
      OwnerTag = v6->OwnerTag;
    }
    else
    {
      OwnerTag = 0LL;
    }
    v7 = OwnerTag;
    if ( !OwnerTag )
    {
      v7 = (int)retaddr;
    }
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      "The timeout condition during Timed Operation had been detected. We broke into the  debugger to allow a chance for "
      "debugging this issue. Please use !analyze -v for more info.\n"
      "\n"
      "    DXGK_TIMED_OPERATION : 0x%p\n"
      "    Debug Owner Tag      : 0x%Ix\n"
      "\n",
      v6,
      v7);
    v3 = 1;
    do
    {
      if ( v3 )
      {
        v3 = 0;
        g_TdrDebugMode = -1;
      }
      else
      {
        DbgPrintEx(0x65u, 0, "dxgkrnl!g_TdrDebugMode is set to invalid value 0x%X\n", g_TdrDebugMode);
      }
      DbgPrintEx(
        0x65u,
        0,
        "\n"
        "Please edit dxgkrnl!g_TdrDebugMode variable to choose timeout debug policy\n"
        "using command 'ed dxgkrnl!g_TdrDebugMode (mode)'\n"
        "           or 'ed 0x%p (mode)'\n"
        "where (mode) is: \n"
        "      0x00 - to continue execution as planned in end-user scenario\n"
        "      0x01 - to ignore timeout (useful to debug the timeout)\n"
        "      0x02 - to continue execution as with mode 0x00 but disable the timeout debugging\n"
        "      0x03 - same as 0x02 but will not check for consecutive recoveries.\n"
        "\n",
        (const void *)&g_TdrDebugMode);
      __debugbreak();
    }
    while ( (unsigned int)g_TdrDebugMode >= 4 );
  }
  g_TdrTimedOpToDebug = 0LL;
  return g_TdrDebugMode == 1;
}
