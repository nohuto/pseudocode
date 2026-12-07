/*
 * XREFs of PnpNotifyUserModeDeviceRemoval
 * Callers:
 *     PiProcessQueryAndCancelRemoval
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     PiUEventNotifyUserMode
 */

__int64 __fastcall PnpNotifyUserModeDeviceRemoval(
        __int64 a1,
        _WORD *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  void *v9; // r15
  __int64 v10; // rdx
  _WORD *v11; // r8
  _WORD *v12; // rcx
  __int64 v13; // rax
  int v14; // ebx
  __int128 v15; // xmm6
  __int64 v16; // r12
  __int64 v17; // rdi
  __int64 v18; // r13
  __int64 v19; // r8
  __int64 v20; // rax
  _WORD Src[200]; // [rsp+20h] [rbp-1E8h] BYREF

  if ( a6 )
  {
    *a6 = 0;
  }
  v9 = (void *)(a1 + 168);
  v10 = 2147483646LL;
  v11 = (_WORD *)(a1 + 168);
  v12 = Src;
  v13 = 200LL;
  while ( v10 )
  {
    if ( *v11 )
    {
      *v12++ = *v11++;
      --v10;
      if ( --v13 )
      {
        continue;
      }
    }
    if ( !v13 )
    {
      return 2147483653LL;
    }
    break;
  }
  v14 = 0;
  v15 = *(_OWORD *)(a1 + 120);
  v16 = *(_QWORD *)(a1 + 48);
  v17 = -1LL;
  v18 = *(_QWORD *)(a1 + 56);
  *(_OWORD *)(a1 + 120) = *a3;
  *v12 = 0;
  *(_QWORD *)(a1 + 48) = a4;
  *(_QWORD *)(a1 + 56) = a5;
  while ( *a2 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( a2[v19] );
    memmove(v9, a2, 2 * v19 + 2);
    v14 = PiUEventNotifyUserMode(a1);
    if ( v14 < 0 )
    {
      if ( v14 == -1073741536 )
      {
        v14 = -2147483608;
      }
      break;
    }
    if ( a6 )
    {
      ++*a6;
    }
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( a2[v20] );
    a2 += v20 + 1;
  }
  *(_OWORD *)(a1 + 120) = v15;
  *(_QWORD *)(a1 + 48) = v16;
  *(_QWORD *)(a1 + 56) = v18;
  do
  {
    ++v17;
  }
  while ( Src[v17] );
  memmove(v9, Src, 2 * v17 + 2);
  return (unsigned int)v14;
}
