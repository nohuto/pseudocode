/*
 * XREFs of MiLogHotPatchRundownForProcess
 * Callers:
 *     MiLogHotPatchRundown
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiFillLogProcessInfo
 *     MiGetProcessHotPatchContext
 *     PsGetProcessMachine
 *     VslQueryActiveSecurePatches
 */

void __fastcall MiLogHotPatchRundownForProcess(__int64 BugCheckParameter1, __int64 a2)
{
  _EX_RUNDOWN_REF *v2; // r12
  __int64 v5; // rcx
  unsigned int v6; // ebx
  _QWORD *v7; // r15
  unsigned int v8; // esi
  __int64 v9; // r14
  const CHAR *v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // edx
  int v17; // r11d
  __int64 v18; // r8
  __int64 *ProcessHotPatchContext; // r15
  struct _KLOCK_ENTRIES *v20; // r9
  _BYTE *v21; // r14
  signed __int64 v22; // r9
  __int64 v23; // rdx
  __int64 *i; // r14
  int v25; // ecx
  int v26; // r9d
  __int64 v27; // r8
  bool v28; // zf
  int v29; // [rsp+20h] [rbp-E0h]
  int v30; // [rsp+28h] [rbp-D8h]
  unsigned int v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+4Ch] [rbp-B4h] BYREF
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  int v36; // [rsp+54h] [rbp-ACh] BYREF
  int v37; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  const CHAR *v39; // [rsp+68h] [rbp-98h] BYREF
  int v40[2]; // [rsp+78h] [rbp-88h]
  _OWORD v41[3]; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v42[2]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  _BYTE v45[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  int *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  int *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  int *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]
  int *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  int *v56; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]
  __int64 v58; // [rsp+150h] [rbp+50h]
  int v59; // [rsp+158h] [rbp+58h] BYREF
  int v60; // [rsp+15Ch] [rbp+5Ch]
  PVOID *p_P; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  unsigned int *v63; // [rsp+170h] [rbp+70h]
  __int64 v64; // [rsp+178h] [rbp+78h]

  v2 = (_EX_RUNDOWN_REF *)(BugCheckParameter1 + 488);
  v31 = 0;
  v39 = 0LL;
  memset(v41, 0, sizeof(v41));
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488)) )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v41);
    v5 = *(_QWORD *)(BugCheckParameter1 + 368);
    if ( (v5 & 1) != 0 )
    {
      P = 0LL;
      if ( (int)VslQueryActiveSecurePatches(v5 & 0xFFFFFFFFFFFFFFFCuLL, (struct _MDL **)&P, &v31) >= 0 )
      {
        v6 = v31;
        if ( v31 )
        {
          v7 = P;
          v8 = 0;
          do
          {
            v9 = *(_QWORD *)&qword_140E369A0;
            if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL) )
            {
              v32 = *(_DWORD *)(BugCheckParameter1 + 464);
              v44 = 4LL;
              v43 = (PVOID *)&v32;
              tlgCreate1Sz_char((__int64)v45, v10);
              v12 = 28 * v11;
              v47 = 4LL;
              v11 *= 2LL;
              v49 = 4LL;
              v51 = 4LL;
              v53 = 4LL;
              v33 = *(_DWORD *)(v13 + v12);
              v46 = &v33;
              v34 = *(_DWORD *)(v13 + v12 + 4);
              v48 = &v34;
              v35 = *(_DWORD *)(v13 + v12 + 12);
              v50 = &v35;
              v36 = *(_DWORD *)(v13 + v12 + 16);
              v52 = &v36;
              v37 = *(_DWORD *)(v13 + v12 + 24);
              v54 = &v37;
              v55 = 4LL;
              v14 = v7[1];
              v15 = *(_QWORD *)(v14 + 8 * v11 + 8);
              v16 = *(unsigned __int16 *)(v14 + 8 * v11);
              v56 = &v59;
              LODWORD(P) = *(_DWORD *)(v13 + v12 + 8);
              v58 = v15;
              p_P = &P;
              v57 = 2LL;
              v59 = v16;
              v60 = v17;
              v62 = 4LL;
              LOWORD(v31) = PsGetProcessMachine(BugCheckParameter1);
              v64 = 2LL;
              v63 = &v31;
              tlgWriteEx_EtwWriteEx(v9, (unsigned __int8 *)&byte_14005BAA1, v18, 1u, v29, v30, 0xDu, v42);
            }
            ++v8;
          }
          while ( v8 < v6 );
          ExFreePoolWithTag(v7, 0);
        }
      }
    }
    else
    {
      ProcessHotPatchContext = MiGetProcessHotPatchContext(BugCheckParameter1, 0);
      if ( ProcessHotPatchContext )
      {
        MiFillLogProcessInfo(BugCheckParameter1 + 1024, &P, &v39);
        --*(_WORD *)(a2 + 486);
        v21 = (_BYTE *)KeAbPreAcquire((__int64)(ProcessHotPatchContext + 2), 0LL, 0LL, v20);
        if ( _InterlockedCompareExchange64(ProcessHotPatchContext + 2, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(
            (unsigned __int64 *)ProcessHotPatchContext + 2,
            0,
            (AutoBoost *)v21,
            (struct _KLOCK_ENTRIES *)(ProcessHotPatchContext + 2));
        }
        v22 = 0LL;
        if ( v21 )
        {
          v23 = 1LL;
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            LOBYTE(v23) = 2;
            AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v21 + 33), (volatile unsigned __int8 *)v23, 1);
          }
          else
          {
            v21[10] = 1;
          }
        }
        for ( i = (__int64 *)*ProcessHotPatchContext; i != ProcessHotPatchContext; i = (__int64 *)*i )
        {
          *(_QWORD *)v40 = *(_QWORD *)&qword_140E369A0;
          if ( **(_DWORD **)&qword_140E369A0 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL) )
          {
            LODWORD(P) = *(_DWORD *)(BugCheckParameter1 + 464);
            v43 = &P;
            v44 = 4LL;
            tlgCreate1Sz_char((__int64)v45, v39);
            v25 = *((_DWORD *)i + 8);
            v46 = &v37;
            v36 = *((_DWORD *)i + 9);
            v48 = &v36;
            v35 = *((_DWORD *)i + 14);
            v50 = &v35;
            v34 = *((_DWORD *)i + 15);
            v52 = &v34;
            v33 = *((_DWORD *)i + 16);
            v54 = &v33;
            v56 = &v59;
            v58 = i[6];
            v59 = *((unsigned __int16 *)i + 20);
            v32 = *((_DWORD *)i + 4);
            v37 = v25;
            p_P = (PVOID *)&v32;
            v47 = 4LL;
            v49 = 4LL;
            v51 = 4LL;
            v53 = 4LL;
            v55 = 4LL;
            v57 = 2LL;
            v60 = v26;
            v62 = 4LL;
            LOWORD(v31) = PsGetProcessMachine(BugCheckParameter1);
            v64 = 2LL;
            v63 = &v31;
            tlgWriteEx_EtwWriteEx(*(__int64 *)v40, (unsigned __int8 *)&word_14005B4BA, v27, 1u, v29, v30, 0xDu, v42);
            v22 = 0LL;
          }
        }
        if ( _InterlockedCompareExchange64(ProcessHotPatchContext + 2, v22, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)ProcessHotPatchContext + 2);
        }
        KeAbPostRelease((ULONG_PTR)(ProcessHotPatchContext + 2));
        v28 = (*(_WORD *)(a2 + 486))++ == 0xFFFF;
        if ( v28 && *(_QWORD *)(a2 + 152) != a2 + 152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
    }
    KiUnstackDetachProcess((__int64)v41, 0);
    ExReleaseRundownProtection_0(v2);
  }
}
