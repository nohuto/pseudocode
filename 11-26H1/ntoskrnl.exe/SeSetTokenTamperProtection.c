/*
 * XREFs of SeSetTokenTamperProtection
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObFastDereferenceObject
 *     PsReferencePrimaryToken
 *     RtlCopySid
 *     RtlEqualSid
 *     RtlIsValidAntiTamperSid
 *     RtlSidHashInitialize
 *     RtlValidSid
 *     SeCaptureSidAndAttributesArray
 *     SepAllocateInstanceSid
 *     SepAppIdentityFromImageHash
 *     SepAppIdentityFromPackageInformation
 *     SepLengthSidAndAttributesArray
 *     SepSetTokenAntiTamperEntry
 */

__int64 __fastcall SeSetTokenTamperProtection(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  PSID v6; // rdi
  _QWORD *v8; // rsi
  int v9; // eax
  PSID v10; // r12
  int v11; // ebx
  PSID v12; // r14
  ULONG_PTR v13; // r15
  _QWORD *v14; // rax
  __int64 v15; // rbx
  int v16; // eax
  unsigned __int8 *v17; // rbx
  PVOID Pool2; // rax
  int v19; // eax
  unsigned int v20; // r15d
  _QWORD *v21; // rax
  unsigned int v22; // ebx
  _SID_AND_ATTRIBUTES *v23; // rax
  struct _KTHREAD *CurrentThread; // rax
  _SID_AND_ATTRIBUTES *v25; // rcx
  signed __int32 v26[8]; // [rsp+0h] [rbp-80h] BYREF
  __int64 v27; // [rsp+28h] [rbp-58h]
  size_t v28; // [rsp+30h] [rbp-50h]
  PSID Sid2; // [rsp+50h] [rbp-30h] BYREF
  PSID_AND_ATTRIBUTES SidAttr; // [rsp+58h] [rbp-28h]
  PSID Sid; // [rsp+60h] [rbp-20h] BYREF
  PSID P; // [rsp+68h] [rbp-18h] BYREF
  PVOID v33; // [rsp+70h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+D8h] [rbp+58h] BYREF

  LODWORD(NumberOfBytes) = 0;
  v6 = 0LL;
  Sid2 = 0LL;
  Sid = 0LL;
  P = 0LL;
  v33 = 0LL;
  if ( *(_QWORD *)(a4 + 1176) )
  {
    return 3221226768LL;
  }
  SidAttr = 0LL;
  v8 = 0LL;
  v9 = SepAppIdentityFromPackageInformation(a4, &Sid2, &P);
  v10 = P;
  v11 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_46;
  }
  v12 = Sid2;
  if ( Sid2 )
  {
LABEL_9:
    v13 = 0LL;
    if ( a1
      && (v14 = PsReferencePrimaryToken((PEPROCESS)a1), (v13 = (ULONG_PTR)v14) != 0)
      && (v15 = v14[147]) != 0
      && (*(_DWORD *)(*(_QWORD *)(v14[183] + 48LL) + 36LL) & 4) != 0
      && (v16 = *(_DWORD *)(a3 + 36), (v16 & 1) == 0)
      && ((v16 & 2) != 0 || RtlEqualSid(*(PSID *)v15, v12)) )
    {
      v17 = *(unsigned __int8 **)(v15 + 16);
      LODWORD(Sid2) = 4 * v17[1] + 8;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)Sid2, 'iSeS');
      v6 = Pool2;
      if ( Pool2 )
      {
        v11 = RtlCopySid((ULONG)Sid2, Pool2, v17);
      }
      else
      {
        v11 = -1073741801;
      }
    }
    else
    {
      v19 = SepAllocateInstanceSid(&Sid);
      v6 = Sid;
      v11 = v19;
      if ( !v13 )
      {
        goto LABEL_21;
      }
    }
    ObFastDereferenceObject((signed __int64 *)(a1 + 584), v13, 0x746C6644u);
LABEL_21:
    if ( v11 < 0 )
    {
LABEL_47:
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
      }
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
      }
      goto LABEL_51;
    }
    if ( v12 && v6 )
    {
      if ( !RtlValidSid(v12) || !RtlValidSid(v6) )
      {
        goto LABEL_45;
      }
      if ( RtlIsValidAntiTamperSid((__int64)v12) && RtlIsValidAntiTamperSid((__int64)v6) )
      {
        if ( !v10 )
        {
          v20 = 2;
LABEL_33:
          v21 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v20, 'aSeS');
          v8 = v21;
          if ( v21 )
          {
            *v21 = v12;
            *((_DWORD *)v21 + 2) = 4;
            *((_DWORD *)v21 + 6) = 4;
            v21[2] = v6;
            if ( v10 )
            {
              v21[4] = v10;
              *((_DWORD *)v21 + 10) = 4;
            }
            v11 = SepLengthSidAndAttributesArray(v21, v20, &NumberOfBytes);
            if ( v11 >= 0 )
            {
              v22 = NumberOfBytes;
              v23 = (_SID_AND_ATTRIBUTES *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'sSeS');
              SidAttr = v23;
              if ( v23 )
              {
                v11 = SeCaptureSidAndAttributesArray(
                        v8,
                        v20,
                        0,
                        (char *)v23,
                        v22,
                        v27,
                        v28,
                        &v33,
                        (unsigned int *)&NumberOfBytes);
                if ( v11 >= 0 )
                {
                  CurrentThread = KeGetCurrentThread();
                  --CurrentThread->KernelApcDisable;
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a4 + 48), 1u);
                  _InterlockedOr(v26, 0);
                  v25 = SidAttr;
                  *(_QWORD *)(a4 + 1176) = SidAttr;
                  *(_DWORD *)(a4 + 1184) = v20;
                  SidAttr = 0LL;
                  RtlSidHashInitialize(v25, v20, (PSID_AND_ATTRIBUTES_HASH)(a4 + 1192));
                  v11 = SepSetTokenAntiTamperEntry(a4, *(_DWORD *)(a4 + 120), (unsigned __int8 *)v6, a3);
                  if ( v11 >= 0 )
                  {
                    *(_QWORD *)(a4 + 56) = _InterlockedIncrement64(&ExpLuid);
                  }
                  _InterlockedOr(v26, 0);
                  ExReleaseResourceLite(*(PERESOURCE *)(a4 + 48));
                  KeLeaveCriticalRegion();
                }
              }
              else
              {
                v11 = -1073741670;
              }
            }
          }
          else
          {
            v11 = -1073741801;
          }
          goto LABEL_47;
        }
        if ( RtlValidSid(v10) )
        {
          if ( RtlIsValidAntiTamperSid((__int64)v10) )
          {
            v20 = 3;
            goto LABEL_33;
          }
          goto LABEL_44;
        }
LABEL_45:
        v11 = -1073741704;
        goto LABEL_47;
      }
    }
LABEL_44:
    v11 = -1073741811;
    goto LABEL_47;
  }
  if ( a2 )
  {
    v11 = SepAppIdentityFromImageHash(a2, &Sid2);
    if ( v11 >= 0 )
    {
      v12 = Sid2;
      goto LABEL_9;
    }
LABEL_46:
    v12 = Sid2;
    goto LABEL_47;
  }
  v11 = -1073741811;
LABEL_51:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( SidAttr )
  {
    ExFreePoolWithTag(SidAttr, 0);
  }
  return (unsigned int)v11;
}
