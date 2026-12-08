/*
 * XREFs of SepAdtStagingEvent
 * Callers:
 *     SeAuditHandleCreation
 *     SeOpenObjectAuditAlarmWithTransaction
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     ObNormalizeHandleValue
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     RtlCompareUnicodeStrings
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepCheckAndCopySelfRelativeSD
 */

bool __fastcall SepAdtStagingEvent(
        __int16 a1,
        __int64 a2,
        unsigned __int64 *a3,
        PCWCH *a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        unsigned __int8 a10,
        __int64 a11,
        PACCESS_STATE a12)
{
  char *AuxData; // r13
  void *v15; // rdi
  void *v16; // r14
  _KPROCESS *CurrentThreadProcess; // rax
  signed int AllocatedFullProcessImageName; // ebx
  __int64 v20; // rbx
  __int64 v21; // rax
  int v22; // esi
  int v23; // r9d
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  size_t v29; // r15
  unsigned int v30; // r12d
  char *Pool2; // rax
  char *v32; // rsi
  __int64 v34; // rcx
  __int64 v35; // rdx
  char v36; // [rsp+30h] [rbp-D0h] BYREF
  char v37; // [rsp+31h] [rbp-CFh] BYREF
  __int16 v38; // [rsp+32h] [rbp-CEh]
  size_t Size; // [rsp+34h] [rbp-CCh] BYREF
  void *Src; // [rsp+40h] [rbp-C0h] BYREF
  void *v41; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h]
  unsigned __int64 *v44; // [rsp+60h] [rbp-A0h]
  int v45; // [rsp+70h] [rbp-90h] BYREF
  __int64 v46; // [rsp+74h] [rbp-8Ch]
  __int16 v47; // [rsp+80h] [rbp-80h]
  __int16 v48; // [rsp+82h] [rbp-7Eh]
  int v49; // [rsp+88h] [rbp-78h]
  _DWORD v50[5]; // [rsp+8Ch] [rbp-74h]
  __int64 v51; // [rsp+A0h] [rbp-60h]
  int v52; // [rsp+A8h] [rbp-58h]
  int v53; // [rsp+ACh] [rbp-54h]
  const int *v54; // [rsp+C0h] [rbp-40h]
  int v55; // [rsp+C8h] [rbp-38h]
  int v56; // [rsp+CCh] [rbp-34h]
  __int64 v57; // [rsp+D0h] [rbp-30h]
  int v58; // [rsp+E8h] [rbp-18h]
  int v59; // [rsp+ECh] [rbp-14h]
  const int *v60; // [rsp+100h] [rbp+0h]
  int v61; // [rsp+108h] [rbp+8h]
  int v62; // [rsp+10Ch] [rbp+Ch]
  PCWCH *v63; // [rsp+120h] [rbp+20h]
  int v64; // [rsp+128h] [rbp+28h]
  int v65; // [rsp+12Ch] [rbp+2Ch]
  unsigned __int16 *v66; // [rsp+140h] [rbp+40h]
  int v67; // [rsp+148h] [rbp+48h]
  int v68; // [rsp+14Ch] [rbp+4Ch]
  unsigned __int64 v69; // [rsp+150h] [rbp+50h]
  int v70; // [rsp+168h] [rbp+68h]
  int v71; // [rsp+16Ch] [rbp+6Ch]
  __int64 v72; // [rsp+170h] [rbp+70h]
  int v73; // [rsp+188h] [rbp+88h]
  int v74; // [rsp+18Ch] [rbp+8Ch]
  PVOID v75; // [rsp+1A0h] [rbp+A0h]

  v44 = a3;
  v38 = a1;
  memset_0(&v45, 0, 0x418uLL);
  AuxData = (char *)a12->AuxData;
  P = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Size = 0LL;
  Src = 0LL;
  v41 = 0LL;
  v36 = 0;
  v37 = 0;
  if ( !AuxData
    || !AuxData[216]
    || a1 != 117
    && a1 != 129
    && RtlCompareUnicodeStrings(a4[1], (unsigned __int64)*(unsigned __int16 *)a4 >> 1, L"File", 4uLL, 0) )
  {
    return 1;
  }
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
  if ( AllocatedFullProcessImageName >= 0 )
  {
    if ( a6 )
    {
      v20 = *(_QWORD *)(a6 + 24);
    }
    else
    {
      v20 = 0LL;
    }
    v21 = a6;
    if ( !a6 )
    {
      v21 = a7;
    }
    v43 = **(_QWORD **)(v21 + 152);
    memset_0(&v45, 0, 0x418uLL);
    v45 = 3;
    v46 = 4818LL;
    v47 = 130;
    v22 = 8;
    v23 = 16;
    if ( (a8 & 0x2000000) != 0 || (v48 = 8, !a10) )
    {
      v48 = 16;
    }
    v49 = 4;
    v24 = *(unsigned __int8 *)(v43 + 1);
    v51 = v43;
    v52 = 1;
    v53 = 32;
    v54 = &SeSubsystemName;
    v50[0] = 4 * v24 + 8;
    v55 = 5;
    v56 = 8;
    if ( a6 )
    {
      v57 = v20;
    }
    else
    {
      v57 = *(_QWORD *)(a7 + 24);
    }
    v58 = 1;
    v59 = 32;
    v60 = &SeSubsystemName;
    HIDWORD(v46) = 4;
    if ( a4 )
    {
      v25 = *(unsigned __int16 *)a4 + 16;
      v61 = 1;
      v62 = v25;
      v63 = a4;
      if ( a5 )
      {
        if ( v38 == 117 || (v64 = 1, v38 == 129) )
        {
          v64 = 2;
        }
        v26 = *a5;
        v66 = a5;
        v65 = v26 + 16;
      }
      v67 = 11;
      v68 = 8;
      if ( v44 )
      {
        v69 = ObNormalizeHandleValue(*v44);
      }
      else
      {
        v69 = 0LL;
      }
      v72 = a11;
      HIDWORD(v46) = 8;
      v70 = 11;
      v71 = 8;
      v73 = 2;
      v27 = v23 + *(unsigned __int16 *)P;
      v75 = P;
      v74 = v27;
      HIDWORD(v46) = 9;
      AllocatedFullProcessImageName = SepCheckAndCopySelfRelativeSD(
                                        *((__int16 **)AuxData + 7),
                                        &Src,
                                        (ULONG *)&Size + 1,
                                        &v36);
      if ( AllocatedFullProcessImageName < 0 )
      {
        v15 = Src;
      }
      else
      {
        v28 = SepCheckAndCopySelfRelativeSD(*((__int16 **)AuxData + 8), &v41, (ULONG *)&Size, &v37);
        v16 = v41;
        AllocatedFullProcessImageName = v28;
        v15 = Src;
        if ( v28 >= 0 )
        {
          if ( !Src && !v41 )
          {
            v22 = 0;
          }
          v29 = HIDWORD(Size);
          v30 = Size - v22 + HIDWORD(Size) + 152;
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v30, 'pAeS');
          v32 = Pool2;
          if ( Pool2 )
          {
            memset_0(Pool2, 0, v30);
            *((_DWORD *)v32 + 34) = a10;
            if ( !a10 )
            {
              a9 = a8;
            }
            *((_DWORD *)v32 + 33) = 4;
            *(_DWORD *)v32 = a9 & 0xFDFFFFFF;
            *(_OWORD *)(v32 + 4) = *(_OWORD *)(AuxData + 88);
            *(_OWORD *)(v32 + 20) = *(_OWORD *)(AuxData + 104);
            *(_OWORD *)(v32 + 36) = *(_OWORD *)(AuxData + 120);
            *(_OWORD *)(v32 + 52) = *(_OWORD *)(AuxData + 136);
            *(_OWORD *)(v32 + 68) = *(_OWORD *)(AuxData + 152);
            *(_OWORD *)(v32 + 84) = *(_OWORD *)(AuxData + 168);
            *(_OWORD *)(v32 + 100) = *(_OWORD *)(AuxData + 184);
            *(_OWORD *)(v32 + 116) = *(_OWORD *)(AuxData + 200);
            if ( v15 )
            {
              memmove(v32 + 144, v15, v29);
            }
            if ( v16 )
            {
              memmove(&v32[v29 + 144], v16, (unsigned int)Size);
            }
            v50[8 * HIDWORD(v46) - 1] = 29;
            v50[8 * HIDWORD(v46)] = v30;
            *(&v51 + 4 * HIDWORD(v46)) = (__int64)v32;
            ++HIDWORD(v46);
            v50[8 * HIDWORD(v46) - 1] = 30;
            v50[8 * HIDWORD(v46)] = v30;
            v34 = 0LL;
            *(&v51 + 4 * HIDWORD(v46)) = (__int64)v32;
            do
            {
              v35 = v34 + 4LL * HIDWORD(v46);
              ++v34;
              *(_QWORD *)&v50[2 * v35 + 1] = 0LL;
            }
            while ( v34 != 2 );
            ++HIDWORD(v46);
            SepAdtLogAuditRecord(&v45);
            ExFreePoolWithTag(v32, 0);
          }
          else
          {
            AllocatedFullProcessImageName = -1073741670;
          }
        }
      }
    }
    else
    {
      AllocatedFullProcessImageName = -1073741811;
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v36 && v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
  if ( v37 && v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  if ( AllocatedFullProcessImageName < 0 )
  {
    SepAuditFailed(AllocatedFullProcessImageName);
  }
  return AllocatedFullProcessImageName >= 0;
}
