/*
 * XREFs of ?Create@CDDisplayManager@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?EnsureDDisplayManager@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDDisplayManager@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDDisplayManager::Create(struct CDDisplayManager **a1)
{
  CBaseObject *v2; // rax
  CBaseObject *v3; // rdi
  CBaseObject *v4; // rbx
  signed __int32 v5; // eax
  unsigned __int32 v6; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CBaseObject *)DefaultHeap::AllocClear(0x18uLL);
  v3 = v2;
  if ( !v2 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  CBaseObject::CBaseObject(v2);
  *(_QWORD *)v3 = &CDDisplayManager::`vftable';
  *((_QWORD *)v3 + 2) = 0LL;
  v4 = v3;
  v5 = CDDisplayManager::Initialize(v3);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x10u, 0LL);
  }
  else
  {
    v4 = 0LL;
    *a1 = v3;
  }
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v6;
}
