/*
 * XREFs of VmProxyRemovePath @ 0x1C004D500
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C004CD58 (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00027D0 (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     VmProxyIsSubString @ 0x1C004D424 (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyRemovePath(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rdx
  int IsSubString; // edi
  __int64 v9; // r8
  int Default; // eax
  int v11; // edx
  __int64 v12; // rax
  int v13; // r8d
  int v14; // ebx
  void *v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a2 + 2 * v4) );
  if ( !v4 )
    return (unsigned int)-1073741811;
  v5 = *(_QWORD *)(a1 + 40);
  if ( !v5 )
    return (unsigned int)-1073741275;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(v5 + 2 * v6) );
  if ( !v6 )
    return (unsigned int)-1073741275;
  IsSubString = VmProxyIsSubString(*(unsigned __int16 **)(a1 + 40), a2, (unsigned __int16 **)&v16);
  if ( IsSubString < 0 )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v7, v9);
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(Default, v11, 1, 13, (__int64)&WPP_24f36bcf32ad465211e059f99d233f0c_Traceguids, IsSubString);
    return (unsigned int)IsSubString;
  }
  if ( !v16 )
    return (unsigned int)-1073741275;
  v12 = -1LL;
  do
    ++v12;
  while ( *((_WORD *)v16 + v12) );
  v13 = *(_DWORD *)(a1 + 32);
  do
    ++v3;
  while ( *((_WORD *)v16 + v3) );
  v14 = v13 - 2 * v3 - 2;
  memmove(
    v16,
    (char *)v16 + 2 * (unsigned int)v12 + 2,
    v13 - 2 * (unsigned int)(((__int64)v16 + 2 * (unsigned int)v12 + 2 - v5) >> 1));
  *(_DWORD *)(a1 + 32) = v14;
  return (unsigned int)IsSubString;
}
