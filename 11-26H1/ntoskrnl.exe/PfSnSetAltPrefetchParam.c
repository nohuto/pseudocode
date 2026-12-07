/*
 * XREFs of PfSnSetAltPrefetchParam
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PfCalculateProcessHash
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 *     PfSnAltProfileCleanup
 *     PfSnAltProfileFindByProcess
 *     PfSnAltProfileFindByScenarioId
 *     PfSnAltProfileTreeCompareByProcess
 *     PfSnAltProfileTreeCompareByScenarioId
 *     PfSnCalculateScenarioNameAndHash
 *     PfSnCheckScenario
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall PfSnSetAltPrefetchParam(ULONG_PTR BugCheckParameter1, volatile void *Source, size_t Length, char a4)
{
  size_t v5; // r12
  __int64 v8; // rsi
  int v9; // r14d
  int v10; // ebx
  PVOID v11; // r15
  __int64 v12; // rcx
  PVOID Pool2; // rax
  __int64 v14; // rax
  __int64 Root; // rbx
  int v16; // r12d
  BOOLEAN v17; // r8
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // r12d
  BOOLEAN v21; // r8
  __int64 v22; // rax
  unsigned int Destination; // [rsp+64h] [rbp-1D4h] BYREF
  PVOID Object; // [rsp+68h] [rbp-1D0h] BYREF
  unsigned int v27; // [rsp+70h] [rbp-1C8h] BYREF
  int v28; // [rsp+74h] [rbp-1C4h] BYREF
  int v29; // [rsp+78h] [rbp-1C0h] BYREF
  int v30; // [rsp+7Ch] [rbp-1BCh] BYREF
  int v31; // [rsp+80h] [rbp-1B8h] BYREF
  _DWORD v32[3]; // [rsp+84h] [rbp-1B4h] BYREF
  PVOID P[2]; // [rsp+90h] [rbp-1A8h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-198h] BYREF
  wchar_t Str2[8]; // [rsp+B0h] [rbp-188h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-178h]
  __int128 v37; // [rsp+D0h] [rbp-168h]
  __int128 v38; // [rsp+E0h] [rbp-158h]
  unsigned int v39; // [rsp+F0h] [rbp-148h]
  WCHAR v40[128]; // [rsp+100h] [rbp-138h] BYREF

  v5 = (unsigned int)Length;
  memset_0(Str2, 0, 0x44uLL);
  Destination = 0;
  v30 = 0;
  v27 = 0;
  v29 = 0;
  v28 = 0;
  v32[0] = 0;
  P[0] = 0LL;
  Object = 0LL;
  v8 = 0LL;
  v34 = 0LL;
  v9 = 0;
  v10 = ObpReferenceObjectByHandleWithTag(
          BugCheckParameter1,
          0x200u,
          (__int64)PsProcessType,
          a4,
          'sWfP',
          &Object,
          0LL,
          0LL);
  v11 = Object;
  if ( v10 >= 0 )
  {
    if ( Object != KeGetCurrentThread()->ApcState.Process )
    {
LABEL_3:
      v10 = -1073741811;
      goto LABEL_54;
    }
    if ( (_DWORD)v5 != 4 )
    {
      v10 = -1073741820;
      goto LABEL_54;
    }
    if ( a4 )
    {
      RtlCopyFromUser(&Destination, Source, v5);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, Source, v5);
    }
    if ( Destination > 0x10 )
    {
      goto LABEL_3;
    }
    v10 = PfSnCheckScenario(0, &v31);
    if ( v10 >= 0 )
    {
      v10 = PfCalculateProcessHash((__int64)v11, (unsigned __int64)P);
      if ( v10 >= 0 )
      {
        memset_0(Str2, 0, 0x44uLL);
        Object = (PVOID)256;
        v10 = PfSnCalculateScenarioNameAndHash(
                v12,
                Str2,
                (__int64)&v34,
                &v30,
                &v27,
                &v29,
                &v28,
                (ULONG_PTR *)&Object,
                v40,
                v32,
                (__int64)v11,
                (unsigned __int16 *)P[0]);
        if ( v10 >= 0 )
        {
          v39 = v27;
          HIDWORD(v38) = v30 + v29 + v28;
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'fPcC');
          v8 = (__int64)Pool2;
          if ( !Pool2 )
          {
            v10 = -1073741670;
            goto LABEL_54;
          }
          memset_0(Pool2, 0, 0x80uLL);
          *(_DWORD *)(v8 + 124) = Destination;
          *(_QWORD *)(v8 + 48) = v11;
          *(_OWORD *)(v8 + 56) = *(_OWORD *)Str2;
          *(_OWORD *)(v8 + 72) = v36;
          *(_OWORD *)(v8 + 88) = v37;
          *(_OWORD *)(v8 + 104) = v38;
          *(_DWORD *)(v8 + 120) = v39;
          v11 = 0LL;
          v9 = 1;
          PfLockExclusiveAcquire((struct _KTHREAD *)&unk_140E67728);
          v14 = PfSnAltProfileFindByScenarioId(Str2);
          if ( v14 )
          {
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(v14 + 48) )
            {
              v10 = -1073740008;
              goto LABEL_54;
            }
            *(_DWORD *)(v14 + 124) = Destination;
          }
          else
          {
            if ( PfSnAltProfileFindByProcess(*(_QWORD *)(v8 + 48)) )
            {
              goto LABEL_3;
            }
            Root = (__int64)unk_140E67708.Root;
            if ( (unk_140E67710 & 1) != 0 && unk_140E67708.Root )
            {
              Root = (unsigned __int64)&unk_140E67708 ^ (unsigned __int64)unk_140E67708.Root;
            }
            v16 = unk_140E67710 & 1;
            v17 = 0;
            if ( Root )
            {
              while ( 1 )
              {
                if ( PfSnAltProfileTreeCompareByProcess(*(_QWORD *)(v8 + 48), Root) < 0 )
                {
                  v18 = *(_QWORD *)Root;
                  if ( v16 )
                  {
                    if ( !v18 )
                    {
                      goto LABEL_36;
                    }
                    v18 ^= Root;
                  }
                  if ( !v18 )
                  {
LABEL_36:
                    v17 = 0;
                    break;
                  }
                }
                else
                {
                  v18 = *(_QWORD *)(Root + 8);
                  if ( v16 )
                  {
                    if ( !v18 )
                    {
                      goto LABEL_30;
                    }
                    v18 ^= Root;
                  }
                  if ( !v18 )
                  {
LABEL_30:
                    v17 = 1;
                    break;
                  }
                }
                Root = v18;
              }
            }
            RtlRbInsertNodeEx(&unk_140E67708, (PRTL_BALANCED_NODE)Root, v17, (PRTL_BALANCED_NODE)v8);
            v19 = (__int64)unk_140E67718.Root;
            if ( (unk_140E67720 & 1) != 0 && unk_140E67718.Root )
            {
              v19 = (unsigned __int64)&unk_140E67718 ^ (unsigned __int64)unk_140E67718.Root;
            }
            v20 = unk_140E67720 & 1;
            v21 = 0;
            if ( v19 )
            {
              while ( 1 )
              {
                if ( PfSnAltProfileTreeCompareByScenarioId((wchar_t *)(v8 + 56), v19) < 0 )
                {
                  v22 = *(_QWORD *)v19;
                  if ( v20 )
                  {
                    if ( !v22 )
                    {
                      goto LABEL_52;
                    }
                    v22 ^= v19;
                  }
                  if ( !v22 )
                  {
LABEL_52:
                    v21 = 0;
                    break;
                  }
                }
                else
                {
                  v22 = *(_QWORD *)(v19 + 8);
                  if ( v20 )
                  {
                    if ( !v22 )
                    {
                      goto LABEL_46;
                    }
                    v22 ^= v19;
                  }
                  if ( !v22 )
                  {
LABEL_46:
                    v21 = 1;
                    break;
                  }
                }
                v19 = v22;
              }
            }
            RtlRbInsertNodeEx(&unk_140E67718, (PRTL_BALANCED_NODE)v19, v21, (PRTL_BALANCED_NODE)(v8 + 24));
            PfLockExclusiveRelease((volatile signed __int64 *)&unk_140E67728);
            v9 = 0;
            v8 = 0LL;
          }
          v10 = 0;
        }
      }
    }
  }
LABEL_54:
  if ( v9 )
  {
    PfLockExclusiveRelease((volatile signed __int64 *)&unk_140E67728);
  }
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v8 )
  {
    PfSnAltProfileCleanup(v8);
    ExFreePoolWithTag((PVOID)v8, 'fPcC');
  }
  if ( v11 )
  {
    ObfDereferenceObjectWithTag(v11, 'sWfP');
  }
  return (unsigned int)v10;
}
