/*
 * XREFs of ?GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z @ 0x1802D5590
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x1802D8334 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayHandlerList::GetIndex(CAutoplayHandlerList *this, const unsigned __int16 *a2, int *a3)
{
  unsigned int v3; // edi
  int *v4; // rax
  int v8; // ebp
  int v9; // esi
  PVOID Ptr; // rax
  int v12; // [rsp+20h] [rbp-48h] BYREF

  *a3 = -1;
  v3 = 0;
  v4 = (int *)*((_QWORD *)this + 2);
  if ( v4 )
    v8 = *v4;
  else
    v8 = 0;
  v9 = 0;
  if ( v8 <= 0 )
    return (unsigned int)-2147023728;
  while ( 1 )
  {
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v9);
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID, const unsigned __int16 *, int *))(*(_QWORD *)Ptr + 152LL))(Ptr, a2, &v12);
      if ( !v12 )
        break;
    }
    if ( ++v9 >= v8 )
      goto LABEL_10;
  }
  *a3 = v9;
LABEL_10:
  if ( *a3 < 0 )
    return (unsigned int)-2147023728;
  return v3;
}
