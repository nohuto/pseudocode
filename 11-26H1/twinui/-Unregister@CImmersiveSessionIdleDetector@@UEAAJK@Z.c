/*
 * XREFs of ?Unregister@CImmersiveSessionIdleDetector@@UEAAJK@Z @ 0x180095940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::Unregister(CImmersiveSessionIdleDetector *this, int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  _QWORD *v7; // rax

  v2 = 0;
  if ( a2
    && a2 - 1 < *((_DWORD *)this + 12)
    && (v3 = *((_QWORD *)this + 5), v4 = a2, (v5 = *(_QWORD *)(v3 + 8LL * a2 - 8)) != 0) )
  {
    v6 = v4 - 1;
    if ( v6 < *((_QWORD *)this + 6) )
    {
      v7 = (_QWORD *)(v3 + 8 * v6);
      if ( v7 )
        *v7 = 0LL;
    }
    --*((_DWORD *)this + 18);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
