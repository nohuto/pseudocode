/*
 * XREFs of ?RemoveUser@CPublishedItem@@UEAAJPEBG@Z @ 0x18045C8C0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z @ 0x18045B4F0 (-GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CPublishedItem::RemoveUser(CPublishedItem *this, LPCWCH lpString2)
{
  int v4; // ebp
  unsigned int v5; // esi
  _DWORD *v6; // rax
  PVOID v7; // rdi
  LPCWCH lpString1; // [rsp+30h] [rbp-38h] BYREF

  v4 = -2147023728;
  v5 = 0;
  do
  {
    v6 = (_DWORD *)*((_QWORD *)this + 11);
    if ( v6 )
      LODWORD(v6) = *v6;
    if ( v5 >= (unsigned int)v6 )
      break;
    lpString1 = 0LL;
    CPublishedItem::GetUserAt((HDPA *)this, v5, (unsigned __int16 **)&lpString1);
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
    {
      v7 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 11), v5);
      v4 = 0;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v7 + 16LL))(v7);
    }
    CoTaskMemFree((LPVOID)lpString1);
    ++v5;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
