/*
 * XREFs of ?InsertProcess@DXGGLOBAL@@QEAAXPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGGLOBAL::InsertProcess(DXGGLOBAL *this, struct DXGPROCESS *a2)
{
  unsigned __int64 *v3; // rsi
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // r9
  __int64 v8; // rax

  v3 = (unsigned __int64 *)((char *)this + 440);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v5 = (_QWORD *)((char *)this + 424);
  *((_QWORD *)this + 56) = KeGetCurrentThread();
  v6 = *((_QWORD *)this + 53);
  v7 = (_QWORD *)(((unsigned __int64)a2 + 8) & -(__int64)(a2 != 0LL));
  if ( *(DXGGLOBAL **)(v6 + 8) != (DXGGLOBAL *)((char *)this + 424) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  v8 = (__int64)a2 + 16;
  if ( !a2 )
  {
    v8 = 8LL;
  }
  *(_QWORD *)v8 = v5;
  *(_QWORD *)(v6 + 8) = v7;
  *v5 = v7;
  *((_QWORD *)this + 56) = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
