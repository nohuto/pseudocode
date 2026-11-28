/*
 * XREFs of ?Save@CColumnList@@UEAAJPEAUIStream@@H@Z @ 0x180517250
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 */

int __fastcall CColumnList::Save(CColumnList *this, struct IStream *a2)
{
  unsigned __int64 v2; // rax
  ULONG v5; // ebx
  int result; // eax
  PVOID ItemPtr; // rax
  int pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    v2 = *(unsigned int *)v2;
  pv = v2;
  v5 = 24 * v2;
  if ( 24 * v2 > 0xFFFFFFFF )
    return -2147024362;
  result = IStream_Write(a2, &pv, 4u);
  if ( result >= 0 )
  {
    if ( pv )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), 0);
      return IStream_Write(a2, ItemPtr, v5);
    }
  }
  return result;
}
