/*
 * XREFs of VmProxyRemovePath
 * Callers:
 *     VmProxyAddRemovePath
 * Callees:
 *     memmove
 *     VmProxyGetPrefix
 *     VmProxyIsSubString
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall VmProxyRemovePath(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  const wchar_t **Prefix; // rax
  unsigned __int16 **v7; // rsi
  int *v8; // r14
  unsigned __int16 *v9; // rsi
  __int64 v10; // rax
  int IsSubString; // ebx
  RECORDER_LOG Default; // rax
  __int64 v13; // rax
  int v14; // ebp
  void *v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = 0LL;
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v4 = -1LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *(_WORD *)(a2 + 2 * v5) );
  if ( !v5 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a3 )
  {
    v7 = (unsigned __int16 **)(a1 + 56);
    v8 = (int *)(a1 + 48);
    goto LABEL_9;
  }
  Prefix = VmProxyGetPrefix(a1, a3, 0);
  if ( !Prefix )
  {
    return (unsigned int)-1073741811;
  }
  v7 = (unsigned __int16 **)(Prefix + 2);
  v8 = (int *)(Prefix + 3);
LABEL_9:
  v9 = *v7;
  if ( !v9 )
  {
    return (unsigned int)-1073741275;
  }
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( v9[v10] );
  if ( !v10 )
  {
    return (unsigned int)-1073741275;
  }
  IsSubString = VmProxyIsSubString(v9, a2, (unsigned __int16 **)&v16);
  if ( IsSubString >= 0 )
  {
    if ( v16 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( *((_WORD *)v16 + v13) );
      v14 = *v8;
      do
      {
        ++v4;
      }
      while ( *((_WORD *)v16 + v4) );
      memmove(
        v16,
        (char *)v16 + 2 * (unsigned int)v13 + 2,
        v14 - 2 * (unsigned int)(((_BYTE *)v16 + 2 * (unsigned int)v13 + 2 - (_BYTE *)v9) >> 1));
      *v8 = v14 - 2 * v4 - 2;
      return (unsigned int)IsSubString;
    }
    return (unsigned int)-1073741275;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    WPP_RECORDER_SF_d(Default, 2u, 1u, 0xDu, (LPGUID)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, IsSubString);
  }
  return (unsigned int)IsSubString;
}
