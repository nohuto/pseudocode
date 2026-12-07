/*
 * XREFs of ?RemoveProcess@DXGGLOBAL@@QEAAXPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGGLOBAL::RemoveProcess(DXGGLOBAL *this, struct DXGPROCESS *a2)
{
  unsigned __int64 *v3; // rsi
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax

  v3 = (unsigned __int64 *)((char *)this + 440);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  *((_QWORD *)this + 56) = KeGetCurrentThread();
  v5 = (__int64)a2 + 16;
  v6 = ((unsigned __int64)a2 + 8) & -(__int64)(a2 != 0LL);
  if ( !a2 )
  {
    v5 = 8LL;
  }
  v7 = *(_QWORD *)v6;
  if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v8 = *(_QWORD **)v5, *v8 != v6) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  *((_QWORD *)this + 56) = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
