/*
 * XREFs of ?v_AddResult@CImmersiveLauncherSearchTaskBase@@MEAAJPEAUIPropertyStoreCache@@@Z @ 0x180280740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     DPA_InsertPtr @ 0x180537180 (DPA_InsertPtr.c)
 */

__int64 __fastcall CImmersiveLauncherSearchTaskBase::v_AddResult(
        CImmersiveLauncherSearchTaskBase *this,
        struct IPropertyStoreCache *a2)
{
  unsigned int *v2; // rax
  unsigned int v3; // edi
  unsigned int v5; // eax

  v2 = (unsigned int *)*((_QWORD *)this + 9);
  v3 = 0;
  if ( v2 )
    v5 = *v2;
  else
    v5 = 0;
  if ( v5 < *((_DWORD *)this + 30) )
  {
    if ( DPA_InsertPtr(*((HDPA *)this + 9), 0x7FFFFFFF, a2) == -1 )
      return (unsigned int)-2147024882;
    else
      ((void (__fastcall *)(struct IPropertyStoreCache *))a2->lpVtbl->AddRef)(a2);
  }
  return v3;
}
