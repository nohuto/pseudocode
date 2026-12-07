/*
 * XREFs of ?RemoveUser@CPublishedItem@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 */

__int64 __fastcall CPublishedItem::RemoveUser(CPublishedItem *this, LPCWCH lpString2)
{
  int v4; // edi
  unsigned int v5; // ebx
  unsigned int *v6; // rax
  PVOID v7; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF

  v4 = -2147023728;
  v5 = 0;
  do
  {
    v6 = (unsigned int *)*((_QWORD *)this + 11);
    if ( !v6 || v5 >= *v6 )
    {
      break;
    }
    lpString1 = 0LL;
    CPublishedItem::GetUserAt((HDPA *)this, v5, (unsigned __int16 **)&lpString1);
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
    {
      v7 = DPA_DeletePtr(*((HDPA *)this + 11), v5);
      v4 = 0;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v7 + 16LL))(v7);
    }
    CoTaskMemFree((LPVOID)lpString1);
    ++v5;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
