/*
 * XREFs of ValidateCoordinatedState
 * Callers:
 *     PepNotifyQueryCoordinatedStates
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall ValidateCoordinatedState(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  unsigned int v5; // esi
  __int64 v6; // r9
  char v7; // r8
  unsigned int i; // ecx
  unsigned int v9; // r10d
  __int64 v10; // rdx
  char v12[4]; // [rsp+28h] [rbp-150h]
  _BYTE v13[272]; // [rsp+30h] [rbp-148h] BYREF

  v2 = a2;
  memset(v13, 0, 0x108uLL);
  v4 = 320 * v2 + a1;
  KeInitializeAffinityEx2((__int64)v13, 32LL);
  KeCopyAffinityEx2((__int64)v13, (__int64)&unk_140019748);
  v5 = *(_DWORD *)(v4 + 348);
  if ( !v5 )
  {
    goto LABEL_13;
  }
  v6 = *(_QWORD *)(v4 + 360);
  v7 = 0;
  for ( i = 0; i < v5; ++i )
  {
    v9 = *(_DWORD *)(v6 + 16LL * i + 4);
    if ( v9 )
    {
      v10 = 0LL;
      do
      {
        if ( *(_BYTE *)(*(_QWORD *)(v6 + 16LL * i + 8) + 4 * v10 + 2) )
        {
          v7 = 1;
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 < v9 );
    }
  }
  if ( v7 )
  {
    if ( (unsigned int)KeIsEqualAffinityEx(a1 + ((320 * v2) | 0x30), (__int64)&unk_140019748) )
    {
      *(_BYTE *)(v4 + 352) = 1;
    }
    return 0LL;
  }
  else
  {
LABEL_13:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = v2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x68u,
        (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
        *(_DWORD *)v12);
    }
    return 3221225485LL;
  }
}
