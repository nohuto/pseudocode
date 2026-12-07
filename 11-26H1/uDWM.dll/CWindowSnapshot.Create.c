/*
 * XREFs of ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@AEBUtagRECT@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 * Callees:
 *     ??0CWindowSnapshot@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnSnapshotStart@CTopLevelWindow@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _CWindowSnapshot::Create_::_2_::_lambda_1_::operator()
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowSnapshot::Create(struct CTopLevelWindow *a1, struct CWindowSnapshot **a2)
{
  CWindowSnapshot *v3; // rax
  CWindowSnapshot *v4; // rax
  struct CWindowSnapshot *v5; // rdi
  signed __int32 v6; // ebx
  unsigned int v8; // eax
  CTopLevelWindow **v9; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  struct CTopLevelWindow *v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = a1;
  v9 = &v12;
  v10 = 1;
  CTopLevelWindow::OnSnapshotStart(a1);
  v3 = (CWindowSnapshot *)DefaultHeap::AllocClear(0x50uLL);
  if ( !v3 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v4 = CWindowSnapshot::CWindowSnapshot(v3);
  v5 = v4;
  if ( v4 )
  {
    v6 = CWindowSnapshot::Initialize(v4, v12);
    if ( v6 >= 0 )
    {
      *a2 = v5;
      goto LABEL_5;
    }
    v8 = 51;
  }
  else
  {
    v6 = -2147024882;
    v8 = 49;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v8, 0LL);
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
LABEL_5:
  v10 = 0;
  CWindowSnapshot::Create_::_2_::_lambda_1_::operator()(&v9);
  return (unsigned int)v6;
}
