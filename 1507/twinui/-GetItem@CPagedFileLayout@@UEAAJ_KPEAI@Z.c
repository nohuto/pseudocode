/*
 * XREFs of ?GetItem@CPagedFileLayout@@UEAAJ_KPEAI@Z @ 0x1805986F0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CPagedFileLayout::GetItem(CPagedFileLayout *this, unsigned __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  int *v4; // rax
  int v6; // eax
  unsigned __int64 v7; // r8
  int *v8; // rax
  int v9; // eax
  struct _DSA *v10; // rcx
  unsigned int *ItemPtr; // rax

  *a3 = -1;
  v3 = 0;
  v4 = (int *)*((_QWORD *)this + 9);
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = v6;
  v8 = (int *)*((_QWORD *)this + 10);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  if ( a2 >= v7 )
  {
    if ( a2 - v7 >= v9 )
      return (unsigned int)-2147467259;
    v10 = (struct _DSA *)*((_QWORD *)this + 10);
    LODWORD(a2) = a2 - v7;
  }
  else
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 9);
  }
  ItemPtr = (unsigned int *)DSA_GetItemPtr(v10, a2);
  if ( !ItemPtr )
    return (unsigned int)-2147467259;
  *a3 = *ItemPtr;
  return v3;
}
