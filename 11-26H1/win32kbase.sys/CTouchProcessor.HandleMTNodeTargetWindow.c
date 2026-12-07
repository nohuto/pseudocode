/*
 * XREFs of ?HandleMTNodeTargetWindow@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?SetPointerImplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     __security_check_cookie
 *     ApiSetEditionIsCompositeAppOrSelfDisabled
 *     ApiSetEditionPointerActivate
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::HandleMTNodeTargetWindow(PERESOURCE *this, struct CPointerInfoNode *a2)
{
  PERESOURCE *v2; // r12
  __int64 v5; // rdx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rcx
  char v9; // si
  __int64 v10; // r14
  __int64 v11; // rax
  struct tagWND *UserWindow; // rax
  bool v13; // zf
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r8
  __int128 v18; // xmm1
  unsigned __int16 v19; // dx
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rsi
  __int64 v29; // rax
  _QWORD v30[4]; // [rsp+38h] [rbp-C8h] BYREF
  char v31; // [rsp+58h] [rbp-A8h]
  PERESOURCE *v32; // [rsp+60h] [rbp-A0h]
  _BYTE v33[56]; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v34[8]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = this + 4;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11767);
  }
  if ( (*((_DWORD *)PtiCurrent() + 340) & 0x2000LL) == 0
    && !_bittest64((const signed __int64 *)PtiCurrent() + 170, 0x25u) )
  {
    v6 = *((_DWORD *)a2 + 1);
    if ( (v6 & 0x200) != 0 && (*(_DWORD *)a2 & 0x400) != 0 && (v6 & 0x80u) != 0 )
    {
      v7 = *((_DWORD *)a2 + 111);
      if ( v7 )
      {
        v8 = *((_QWORD *)a2 + 24);
        v9 = 1;
        if ( v7 == 2 )
        {
          v10 = *((_QWORD *)a2 + 54);
          LOBYTE(v5) = 1;
          v11 = HMValidateHandleNoSecure(v8, v5);
          if ( !v11 || v11 != v10 )
          {
            v9 = 0;
          }
          if ( !v9 )
          {
            return;
          }
        }
        else
        {
          if ( v7 != 1 )
          {
            return;
          }
          v28 = *((_QWORD *)a2 + 54);
          LOBYTE(v5) = 23;
          v29 = HMValidateHandleNoSecure(v8, v5);
          if ( !v29 || v29 != v28 )
          {
            return;
          }
        }
        if ( *((_DWORD *)a2 + 111) == 1 )
        {
          v13 = (*(_BYTE *)(*((_QWORD *)a2 + 54) + 39LL) & 8) == 0;
        }
        else
        {
          if ( *((_DWORD *)a2 + 111) != 2 )
          {
            goto LABEL_17;
          }
          UserWindow = CInputDest::GetUserWindow((struct CPointerInfoNode *)((char *)a2 + 352));
          v13 = (unsigned int)ApiSetEditionIsCompositeAppOrSelfDisabled((__int64)UserWindow) == 0;
        }
        if ( v13 )
        {
LABEL_17:
          if ( (unsigned int)CPointerInfoNode::ShouldForegroundActivate(a2) )
          {
            CThreadLockInputDest::CThreadLockInputDest(
              (CThreadLockInputDest *)v33,
              (struct CPointerInfoNode *)((char *)a2 + 352));
            v16 = *((_QWORD *)a2 + 2);
            v31 = 0;
            v32 = v2;
            if ( v16 == -1 )
            {
              v16 = 0LL;
            }
            v30[0] = v16;
            CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v30, v14, v15);
            ExReleaseResourceAndLeaveCriticalRegion(*v32);
            v17 = *((_QWORD *)a2 + 2);
            v18 = *((_OWORD *)a2 + 23);
            v19 = *((_WORD *)a2 + 72);
            v34[0] = *((_OWORD *)a2 + 22);
            v20 = *((_OWORD *)a2 + 24);
            v34[1] = v18;
            v21 = *((_OWORD *)a2 + 25);
            v34[2] = v20;
            v22 = *((_OWORD *)a2 + 26);
            v34[3] = v21;
            v23 = *((_OWORD *)a2 + 27);
            v34[4] = v22;
            v24 = *((_OWORD *)a2 + 28);
            v34[5] = v23;
            v34[6] = v24;
            ApiSetEditionPointerActivate(v34, v19, v17, (__int64)a2 + 160);
            ExEnterCriticalRegionAndAcquireResourceExclusive(*v32);
            CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v30, v25);
            CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v33);
          }
          return;
        }
        v13 = (*((_DWORD *)a2 + 45) & 0x10000) == 0;
        *((_DWORD *)a2 + 36) = -2;
        if ( !v13 )
        {
          CInputDest::CInputDest((CInputDest *)v34, (struct CPointerInfoNode *)((char *)a2 + 352));
          CTouchProcessor::SetPointerImplicitCapture(this, *((_QWORD *)a2 + 2), (const struct CInputDest *)v34, -2, 0);
          CInputDest::~CInputDest((CInputDest *)v34, v26, v27);
        }
      }
    }
  }
}
