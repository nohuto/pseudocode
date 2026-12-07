/*
 * XREFs of ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 * Callers:
 *     ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?GetPointerCapture@CTouchProcessor@@AEAAX_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?GetPointerOffset@CTouchProcessor@@AEAAHGPEAUtagPOINT@@@Z
 *     ?IsHover@CPointerInfoNode@@QEBAHXZ
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PointerFlagsToMessage@CTouchProcessor@@AEAAII@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?SecondaryHitTest@Pointer@InputTraceLogging@@SAXAEBTPOINTERINFOUNION@@_KHAEBVCInputDest@@AEBUtagPOINT@@@Z
 *     ?SetPointerOffset@CTouchProcessor@@AEAAHGPEBUtagPOINT@@@Z
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UsesQueue@CInputDest@@QEBA_NPEBUtagQ@@@Z
 *     __security_check_cookie
 *     ApiSetEditionPointerWindowHitTest
 *     ApiSetValidatePointerOffset
 *     HMAssignmentUnlock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::DeterminePointerTargetWindow(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        struct CPointerInfoNode *a3,
        struct tagQ *a4,
        int a5,
        int *a6,
        struct tagPOINT *a7,
        struct CInputDest *a8)
{
  const struct tagQ *v10; // r14
  __int64 v11; // r12
  int IsTargetSetForRetrieval; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  CTouchProcessor *v19; // rcx
  __int64 v20; // r8
  union POINTERINFOUNION *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  int v25; // r14d
  __int64 v26; // rcx
  __int64 v27; // rbx
  unsigned __int64 v28; // r14
  unsigned __int64 v29; // r12
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rax
  int v33; // ebx
  struct tagTHREADINFO *v34; // r14
  _OWORD *v35; // rax
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  int v45; // r8d
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rdx
  CPointerInfoNode *v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // [rsp+28h] [rbp-D8h]
  __int64 v54; // [rsp+38h] [rbp-C8h]
  int v55; // [rsp+60h] [rbp-A0h] BYREF
  int v56; // [rsp+64h] [rbp-9Ch] BYREF
  struct CInputDest *v57; // [rsp+68h] [rbp-98h] BYREF
  __int16 v58; // [rsp+70h] [rbp-90h]
  struct tagPOINT v59; // [rsp+78h] [rbp-88h] BYREF
  struct tagTHREADINFO *v60; // [rsp+80h] [rbp-80h] BYREF
  union POINTERINFOUNION *v61; // [rsp+88h] [rbp-78h]
  struct tagQ *v62; // [rsp+90h] [rbp-70h]
  _QWORD v63[4]; // [rsp+98h] [rbp-68h] BYREF
  char v64; // [rsp+B8h] [rbp-48h]
  PERESOURCE *v65; // [rsp+C0h] [rbp-40h]
  int *v66; // [rsp+C8h] [rbp-38h]
  _OWORD v67[7]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v68[56]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v69[7]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v70[80]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v71; // [rsp+240h] [rbp+140h] BYREF
  int v72; // [rsp+24Ch] [rbp+14Ch]

  v66 = a6;
  v10 = a4;
  v62 = a4;
  v11 = *((unsigned __int16 *)a3 + 86);
  v58 = *((_WORD *)a3 + 86);
  v60 = a2;
  v61 = (struct CPointerInfoNode *)((char *)a3 + 168);
  v59 = 0LL;
  v56 = 0;
  if ( !(unsigned int)CPointerInfoNode::IsValid(a3) )
  {
    v55 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12240);
  }
  IsTargetSetForRetrieval = CPointerInfoNode::IsTargetSetForRetrieval(a3, a2);
  v16 = 0;
  if ( IsTargetSetForRetrieval )
  {
    v55 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12241);
  }
  CInputDest::~CInputDest(a8, v14, v15);
  v17 = *((_QWORD *)a3 + 2);
  v57 = 0LL;
  v55 = 0;
  CTouchProcessor::GetPointerCapture(this, v17, a5, &v57, &v55);
  if ( v57 )
  {
    v56 = v55;
    v16 = 1;
    CInputDest::operator=((__int64)a8, (__int64)v57, v18);
  }
  else if ( !(unsigned int)CPointerInfoNode::IsHover(a3) && (*((_DWORD *)a3 + 45) & 0x10000) == 0 )
  {
    return;
  }
  CTouchProcessor::GetPointerOffset(this, *((_WORD *)a3 + 86), &v59);
  if ( v16 )
  {
    v21 = v61;
  }
  else
  {
    v24 = CTouchProcessor::PointerFlagsToMessage(v19, *((unsigned int *)a3 + 45), v20);
    v25 = *((unsigned __int16 *)a3 + 90);
    v26 = *((unsigned __int16 *)a3 + 100);
    v27 = *((_QWORD *)a3 + 25);
    LODWORD(v57) = v24;
    v28 = v11 | ((unsigned __int64)(v25 & 0xFFFFE1F7) << 16);
    v29 = v26 | ((unsigned __int64)*((unsigned __int16 *)a3 + 102) << 16);
    if ( *(_DWORD *)a8 )
    {
      v55 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12299);
    }
    CThreadLockInputDest::CThreadLockInputDest(
      (CThreadLockInputDest *)v68,
      (struct CPointerInfoNode *)((char *)a3 + 352));
    v32 = *((_QWORD *)a3 + 2);
    v64 = 0;
    if ( v32 == -1 )
    {
      v32 = 0LL;
    }
    v63[0] = v32;
    v65 = this + 4;
    CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v63, v30, v31);
    ExReleaseResourceAndLeaveCriticalRegion(*v65);
    v54 = v27;
    v33 = (int)v57;
    v53 = v28;
    v34 = v60;
    v35 = ApiSetEditionPointerWindowHitTest(
            v69,
            (__int64)v60,
            (__int64)a3 + 352,
            -__CFSHR__(*((_DWORD *)a3 + 1), 8),
            (int)v57,
            v53,
            v29,
            v54,
            (__int64)&v56,
            (__int64)a3 + 160,
            *((_QWORD *)a3 + 2),
            (__int64)&v59);
    v36 = v35[1];
    v67[0] = *v35;
    v37 = v35[2];
    v67[1] = v36;
    v38 = v35[3];
    v67[2] = v37;
    v39 = v35[4];
    v67[3] = v38;
    v40 = v35[5];
    v67[4] = v39;
    v41 = v35[6];
    v67[5] = v40;
    v67[6] = v41;
    CInputDest::CInputDest((CInputDest *)v70, (const struct tagINPUTDEST *)v67);
    CInputDest::operator=(a8, (CInputDest *)v70);
    if ( v72 )
    {
      HMAssignmentUnlock(&v71, v42, v43);
    }
    ExEnterCriticalRegionAndAcquireResourceExclusive(*v65);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v63, v44);
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v68);
    v45 = v33;
    v21 = v61;
    InputTraceLogging::Pointer::SecondaryHitTest(v61, *((_QWORD *)a3 + 2), v45, a8, &v59);
    if ( *(_DWORD *)a8 )
    {
      if ( v56 == -1 )
      {
        LODWORD(v57) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12337);
      }
      if ( CInputDest::TestWindowFlag(a8, 1152) || CInputDest::TestWindowFlag(a8, 896) )
      {
        CInputDest::~CInputDest(a8, v46, v47);
      }
      if ( *(_DWORD *)a8 )
      {
        CTouchProcessor::SetPointerOffset(this, v58, (KSPIN_LOCK *)&v59);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid(a3)
      || (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval(v49, v34) )
    {
      CInputDest::~CInputDest(a8, v48, v50);
      return;
    }
    v51 = *((_QWORD *)a3 + 2);
    v60 = 0LL;
    LODWORD(v57) = 0;
    CTouchProcessor::GetPointerCapture(this, v51, a5, &v60, (int *)&v57);
    if ( v60 )
    {
      v56 = (int)v57;
      CInputDest::operator=((__int64)a8, (__int64)v60, v52);
    }
    v10 = v62;
  }
  if ( !(unsigned int)ApiSetValidatePointerOffset(*((_QWORD *)v21 + 4), (__int64)a3 + 160, *(_QWORD *)&v59, (__int64)a7) )
  {
    *a7 = 0LL;
  }
  if ( *(_DWORD *)a8 )
  {
    if ( v10 && !CInputDest::UsesQueue(a8, v10) )
    {
      CInputDest::~CInputDest(a8, v22, v23);
    }
    if ( *(_DWORD *)a8 )
    {
      *v66 = v56;
    }
  }
}
