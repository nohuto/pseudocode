/*
 * XREFs of PctSnapPlatformCtrsEx
 * Callers:
 *     PctResetCountersOnD0
 *     PctSnapPlatformCtrs
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     PctPlatformCounterState
 *     ReadGenAddr
 *     ReadGenAddrHidden
 */

__int64 __fastcall PctSnapPlatformCtrsEx(__int64 a1, __int64 a2, char a3)
{
  char v4; // r15
  __int64 v5; // rax
  __int64 v6; // rdi
  _KAFFINITY_EX *v7; // rcx
  unsigned __int64 *v8; // r8
  _BYTE *v9; // rdx
  unsigned __int16 v10; // r13
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // r10
  unsigned __int64 v14; // r12
  unsigned __int64 GenAddrHidden; // rax
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rax
  wchar_t *v18; // rax
  char v20; // [rsp+20h] [rbp-E0h]
  char v21; // [rsp+21h] [rbp-DFh]
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp-D0h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-C8h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v27[272]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v27, 0, 0x108uLL);
  QpcTimeStamp = 0LL;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  KeInitializeAffinityEx2((__int64)v27, 32LL);
  if ( (unsigned int)KeIsEmptyAffinityEx(*(_QWORD *)(a1 + 1080) + 48LL) )
  {
    v4 = 1;
    v20 = 1;
    v21 = 0;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 1080);
    v4 = 0;
    v20 = 0;
    v6 = v5 + 344;
    v7 = (_KAFFINITY_EX *)(v5 + 344);
    v8 = (unsigned __int64 *)(v5 + 608);
    if ( *(_BYTE *)(v5 + 337) )
    {
      PsQuerySystemAvailableCpus(v7, (PULONG64)(v5 + 608), v8);
    }
    else
    {
      PsQuerySystemAvailableCpus(v7, 0LL, v8);
      *(_BYTE *)(*(_QWORD *)(a1 + 1080) + 337LL) = 1;
    }
    if ( (unsigned int)KeAndAffinityEx2(*(_QWORD *)(a1 + 1080) + 48LL, v6, (__int64)v27) )
    {
      v9 = v27;
    }
    else
    {
      v9 = (_BYTE *)(*(_QWORD *)(a1 + 1080) + 48LL);
    }
    KeFirstGroupAffinityEx((__int64)&Affinity, (__int64)v9);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v21 = 1;
  }
  v10 = 0;
  v11 = 0LL;
  do
  {
    v12 = PctPlatformCounterState(a1, v11);
    if ( *(_BYTE *)v12 )
    {
      v14 = 48 * v11;
      if ( (*(_QWORD *)(v13 + 48 * v11 + 8) & a2) != 0 )
      {
        ++v10;
        if ( v4 )
        {
          GenAddrHidden = ReadGenAddrHidden(*(unsigned int *)(a1 + 84), (unsigned __int8 *)(v14 + v13 + 16));
        }
        else
        {
          GenAddrHidden = ReadGenAddr((unsigned __int8 *)(v14 + v13 + 16));
        }
        v16 = GenAddrHidden;
        *(_QWORD *)(v12 + 8) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        v17 = v16;
        if ( !a3 )
        {
          v17 = *(_QWORD *)(v12 + 24);
        }
        *(_QWORD *)(v12 + 16) = v17;
        *(_QWORD *)(v12 + 24) = v16;
        v18 = (&PctPlatformCounterCfg)[v14 / 8 + 2];
        if ( v18 )
        {
          ((void (__fastcall *)(__int64, _QWORD, unsigned __int64))v18)(a1, (unsigned int)v11, v16);
        }
        else
        {
          *(_QWORD *)(v12 + 32) = v16;
        }
      }
    }
    v4 = v20;
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < 5 );
  if ( v21 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  return v10;
}
