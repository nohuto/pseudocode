/*
 * XREFs of TdrAllowToDebugTimeout
 * Callers:
 *     ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ?TdrGetDbgOwnerTag@@YA_KPEBU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?TdrValidateDebugMode@@YAXXZ
 */

_BOOL8 __fastcall TdrAllowToDebugTimeout(struct _TDR_RECOVERY_CONTEXT *a1)
{
  char v1; // al
  char v2; // bl
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  struct _TDR_RECOVERY_CONTEXT *v5; // [rsp+40h] [rbp+8h]
  unsigned __int64 DbgOwnerTag; // [rsp+48h] [rbp+10h]

  v5 = a1;
  g_TdrRecoveryToDebug = a1;
  if ( (dword_14016B878 & 1) != 0 )
  {
    v1 = byte_14016B87C;
  }
  else
  {
    LOBYTE(a1) = 1;
    dword_14016B878 |= 1u;
    v1 = (unsigned __int8)WdIsDebuggerPresent((__int64)a1) != 0;
    byte_14016B87C = v1;
  }
  byte_14016ABD4 = v1;
  TdrValidateDebugMode();
  if ( (byte_14016ABD4 || (unsigned __int8)WdQueryDebugFlag(0LL)) && !g_TdrDebugMode )
  {
    DbgOwnerTag = TdrGetDbgOwnerTag(v5);
    if ( !DbgOwnerTag || DbgOwnerTag == -1LL )
    {
      LODWORD(DbgOwnerTag) = (_DWORD)retaddr;
    }
    DbgPrintEx(
      0x65u,
      0,
      "\n"
      "The GPU Scheduler detected a timeout condition. We broke into the  debugger to allow a chance for debugging this i"
      "ssue. Please use !analyze -v for more info.\n"
      "\n"
      "    TDR_RECOVERY_CONTEXT : 0x%p\n"
      "    Debug Owner Tag      : 0x%Ix\n"
      "\n",
      v5,
      DbgOwnerTag);
    v2 = 1;
    do
    {
      if ( v2 )
      {
        v2 = 0;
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
  g_TdrRecoveryToDebug = 0LL;
  return g_TdrDebugMode == 1;
}
