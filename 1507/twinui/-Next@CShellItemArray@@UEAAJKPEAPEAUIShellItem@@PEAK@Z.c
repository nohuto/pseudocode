/*
 * XREFs of ?Next@CShellItemArray@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x18057CBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     DPA_GetPtr @ 0x1805370C0 (DPA_GetPtr.c)
 */

__int64 __fastcall CShellItemArray::Next(
        CShellItemArray *this,
        unsigned int a2,
        struct IShellItem **a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  unsigned int i; // r14d
  unsigned int *v11; // rax
  unsigned int v12; // eax
  struct IShellItem *Ptr; // rax

  v4 = 0;
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  for ( i = 0; i < a2; ++a3 )
  {
    v11 = (unsigned int *)*((_QWORD *)this + 2);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( *((_DWORD *)this + 6) >= v12 )
      break;
    Ptr = (struct IShellItem *)DPA_GetPtr(*((HDPA *)this + 2), *((unsigned int *)this + 6));
    *a3 = Ptr;
    ((void (__fastcall *)(struct IShellItem *))Ptr->lpVtbl->AddRef)(Ptr);
    ++*((_DWORD *)this + 6);
    ++i;
  }
  if ( a4 )
    *a4 = i;
  LOBYTE(v4) = i != a2;
  return v4;
}
