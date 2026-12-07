/*
 * XREFs of DxgGetHandleParentCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgGetHandleParentCB(unsigned int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rdi
  unsigned int v5; // edx
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned int v8; // edx
  int v9; // edx
  _EX_RUNDOWN_REF *v10; // rdx
  ULONG_PTR Count; // rcx
  unsigned int v12; // ebx
  _EX_RUNDOWN_REF *v14; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v15[24]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v16[56]; // [rsp+70h] [rbp-48h] BYREF

  v1 = a1;
  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v16);
  Current = DXGPROCESS::GetCurrent(v3, v2);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v15, (struct _KTHREAD **)Current);
  v5 = ((unsigned int)v1 >> 6) & 0xFFFFFF;
  if ( v5 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_7;
  }
  v6 = *((_QWORD *)Current + 35);
  v7 = 2LL * v5;
  v8 = *(_DWORD *)(v6 + 16LL * v5 + 8);
  if ( (unsigned int)v1 >> 30 != ((v8 >> 5) & 3) )
  {
    goto LABEL_7;
  }
  if ( (v8 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v9 = v8 & 0x1F;
  if ( !v9 )
  {
    goto LABEL_7;
  }
  if ( v9 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v10 = 0LL;
    goto LABEL_8;
  }
  v10 = *(_EX_RUNDOWN_REF **)(v6 + 8 * v7);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v14, v10);
  if ( !v14 )
  {
    WdLogSingleEntry1(3LL, v1);
    WdLogGlobalForLineNumber = 47;
    goto LABEL_13;
  }
  Count = v14[5].Count;
  if ( !Count )
  {
LABEL_13:
    v12 = 0;
    goto LABEL_14;
  }
  v12 = *(_DWORD *)(Count + 16);
LABEL_14:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v14);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v16);
  return v12;
}
