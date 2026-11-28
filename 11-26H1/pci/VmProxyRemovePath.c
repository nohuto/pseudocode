/*
 * XREFs of VmProxyRemovePath @ 0x14008CC90
 * Callers:
 *     VmProxyAddRemovePath @ 0x14006DE68 (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14001BBC0 (WPP_RECORDER_SF_d_ea_14001BBC0.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     VmProxyGetPrefix @ 0x14008CB70 (VmProxyGetPrefix.c)
 *     VmProxyIsSubString @ 0x14009206C (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyRemovePath(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 Prefix; // rax
  __int64 *v7; // rsi
  int *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  int IsSubString; // ebx
  int Default; // eax
  int v14; // edx
  __int64 v15; // rax
  int v16; // ebp
  void *v18; // [rsp+58h] [rbp+10h] BYREF

  v18 = 0LL;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) );
  if ( !v5 )
    return (unsigned int)-1073741811;
  if ( !a3 )
  {
    v7 = (__int64 *)(a1 + 56);
    v8 = (int *)(a1 + 48);
    goto LABEL_9;
  }
  Prefix = VmProxyGetPrefix(a1, a3, 0);
  if ( !Prefix )
    return (unsigned int)-1073741811;
  v7 = (__int64 *)(Prefix + 16);
  v8 = (int *)(Prefix + 24);
LABEL_9:
  v9 = *v7;
  if ( !v9 )
    return (unsigned int)-1073741275;
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)(v9 + 2 * v10) );
  if ( !v10 )
    return (unsigned int)-1073741275;
  IsSubString = VmProxyIsSubString(v9, a2, &v18);
  if ( IsSubString >= 0 )
  {
    if ( v18 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)v18 + v15) );
      v16 = *v8;
      do
        ++v4;
      while ( *((_WORD *)v18 + v4) );
      memmove(
        v18,
        (char *)v18 + 2 * (unsigned int)v15 + 2,
        v16 - 2 * (unsigned int)(((__int64)v18 + 2 * (unsigned int)v15 + 2 - v9) >> 1));
      *v8 = v16 - 2 * v4 - 2;
      return (unsigned int)IsSubString;
    }
    return (unsigned int)-1073741275;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v11);
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(Default, v14, 1, 13, (__int64)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, IsSubString);
  }
  return (unsigned int)IsSubString;
}
