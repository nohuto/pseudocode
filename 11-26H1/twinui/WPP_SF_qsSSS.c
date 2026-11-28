/*
 * XREFs of WPP_SF_qsSSS @ 0x180312C50
 * Callers:
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18030FCEC (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_qsSSS(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+A8h] [rbp+20h] BYREF
  va_list va; // [rsp+A8h] [rbp+20h]
  __int64 v10; // [rsp+B0h] [rbp+28h]
  __int64 v11; // [rsp+B8h] [rbp+30h]
  __int64 v12; // [rsp+C0h] [rbp+38h]
  __int64 v13; // [rsp+C8h] [rbp+40h]
  va_list va1; // [rsp+D0h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _QWORD);
  v3 = -1LL;
  if ( v13 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v13 + 2 * v4) );
  }
  if ( v12 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(v12 + 2 * v5) );
  }
  if ( v11 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(v11 + 2 * v6) );
  }
  if ( v10 )
  {
    do
      ++v3;
    while ( *(_BYTE *)(v10 + v3) );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_f8091e4d040333e43ec13f19edad1eb5_Traceguids, 14LL, (__int64 *)va);
}
