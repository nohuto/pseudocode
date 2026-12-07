/*
 * XREFs of RegisterHvLpiStates
 * Callers:
 *     RegisterHvIdleStates
 * Callees:
 *     _guard_dispatch_icall
 *     DecodeAcpiIdleState
 *     RegisterHvPepContext
 *     RegisterIdleComplete
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterHvLpiStates(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD *Pool2; // rsi
  NTSTATUS v4; // ebx
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  NTSTATUS v10; // eax
  char v12[8]; // [rsp+28h] [rbp-50h]
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 544);
  v13 = 0LL;
  if ( !v1 || !*(_DWORD *)(v1 + 16) )
  {
    return (unsigned int)-1073741823;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x208uLL, (ULONG)1919119952);
  if ( Pool2 )
  {
    DWORD1(v13) = *(_DWORD *)(a1 + 48);
    LODWORD(v13) = 87;
    *((_QWORD *)&v13 + 1) = Pool2;
    *Pool2 = 1;
    if ( *(_DWORD *)(v1 + 16) )
    {
      v5 = 0LL;
      do
      {
        v6 = (unsigned int)Pool2[1];
        if ( (unsigned int)v6 >= 0x10 )
        {
          break;
        }
        v7 = 80 * v5;
        if ( (*(_DWORD *)(80 * v5 + v1 + 32) & 1) != 0 )
        {
          v8 = 8 * v6;
          v9 = v5 + 1;
          if ( (unsigned int)v5 >= 3 )
          {
            v9 = 3;
          }
          Pool2[v8 + 4] = v9;
          Pool2[v8 + 5] = *(_DWORD *)(v7 + v1 + 28);
          Pool2[v8 + 6] = 0;
          Pool2[v8 + 8] = *(_DWORD *)(v7 + v1 + 24);
          if ( (int)DecodeAcpiIdleState(
                      a1,
                      (__int64 *)(v7 + v1 + 48),
                      0xFFFFFFFF,
                      *(unsigned int *)(v7 + v1 + 36),
                      (unsigned __int64 *)((char *)Pool2 + ((v8 * 4) | 8)),
                      0LL,
                      0LL,
                      0LL) < 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x80000u);
          }
          else
          {
            ++Pool2[1];
          }
        }
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < *(_DWORD *)(v1 + 16) );
    }
    if ( !Pool2[1] )
    {
      v4 = STATUS_UNSUCCESSFUL;
LABEL_28:
      ExFreePoolWithTag(Pool2, (ULONG)1919119952);
      return (unsigned int)v4;
    }
    if ( qword_140019680 )
    {
      v10 = qword_140019680(&v13);
      v4 = 0;
      if ( v10 != STATUS_NOT_SUPPORTED )
      {
        v4 = v10;
      }
      if ( v4 >= 0 )
      {
        v4 = RegisterHvPepContext(a1);
        if ( v4 >= 0 )
        {
          if ( !*(_BYTE *)(a1 + 720) )
          {
            *(_BYTE *)(a1 + 720) = 1;
            RegisterIdleComplete(a1);
          }
          v4 = 0;
        }
        goto LABEL_28;
      }
    }
    else
    {
      v4 = STATUS_NOT_IMPLEMENTED;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v12 = v4;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)3,
        0xEu,
        (LPGUID)&WPP_38d77d5c6a80325a869eb798b0edd88f_Traceguids,
        *(_QWORD *)v12);
    }
    goto LABEL_28;
  }
  return (unsigned int)-1073741670;
}
