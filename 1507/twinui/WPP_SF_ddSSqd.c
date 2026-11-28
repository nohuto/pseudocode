/*
 * XREFs of WPP_SF_ddSSqd @ 0x180480C04
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18047D200 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_ddSSqd(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7,
        ...)
{
  __int64 v7; // rdx
  __int64 v9; // r8
  __int64 v10; // r10
  __int64 v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // r9
  int v15; // [rsp+B8h] [rbp+20h] BYREF
  __int64 v16; // [rsp+D8h] [rbp+40h] BYREF
  va_list va; // [rsp+D8h] [rbp+40h]
  va_list va1; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v16 = va_arg(va1, _QWORD);
  v15 = a4;
  v7 = -1LL;
  v9 = 14LL;
  if ( a7 )
  {
    if ( *a7 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a7[v11] );
      v10 = 2 * v11 + 2;
    }
    else
    {
      v10 = 14LL;
    }
  }
  else
  {
    v10 = 10LL;
  }
  v12 = L"<NULL>";
  if ( a7 )
  {
    v13 = L"<NULL>";
    if ( *a7 )
      v13 = a7;
  }
  else
  {
    v13 = L"NULL";
  }
  if ( a6 )
  {
    if ( *a6 )
    {
      do
        ++v7;
      while ( a6[v7] );
      v9 = 2 * v7 + 2;
    }
  }
  else
  {
    v9 = 10LL;
  }
  if ( a6 )
  {
    if ( *a6 )
      v12 = a6;
  }
  else
  {
    v12 = L"NULL";
  }
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_d829a02737d9344c3792d58e4033a735_Traceguids,
           0xCu,
           &v15,
           4LL,
           &a5,
           4LL,
           v12,
           v9,
           v13,
           v10,
           va,
           8LL,
           va1,
           4LL,
           0LL);
}
