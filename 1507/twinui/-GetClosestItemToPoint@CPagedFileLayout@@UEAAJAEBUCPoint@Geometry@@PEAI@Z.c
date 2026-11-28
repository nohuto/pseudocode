/*
 * XREFs of ?GetClosestItemToPoint@CPagedFileLayout@@UEAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x180598490
 * Callers:
 *     ?GetClosestItemToPoint@CPagedFileLayout@@W7EAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x180161DA0 (-GetClosestItemToPoint@CPagedFileLayout@@W7EAAJAEBUCPoint@Geometry@@PEAI@Z.c)
 *     ?GetClosestItemToPoint@CPagedFileLayout@@WBA@EAAJAEBUCPoint@Geometry@@PEAI@Z @ 0x180161DB0 (-GetClosestItemToPoint@CPagedFileLayout@@WBA@EAAJAEBUCPoint@Geometry@@PEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CPagedFileLayout::GetClosestItemToPoint(
        CPagedFileLayout *this,
        const struct Geometry::CPoint *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // r8d
  int v7; // r10d
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v10; // ecx
  unsigned int v11; // ecx
  int v12; // edx
  char v13; // al
  unsigned int v14; // edx
  int *v15; // rcx
  int v16; // ecx
  int *v17; // rcx
  int v18; // edx
  struct _DSA *v19; // rcx
  unsigned int *ItemPtr; // rax
  unsigned int v21; // ecx

  *a3 = -1;
  v3 = 0;
  if ( !*((_DWORD *)this + 12) )
    return (unsigned int)-2147467259;
  if ( *(_DWORD *)a2 <= *((_DWORD *)this + 31) )
    v6 = 0;
  else
    v6 = (*(_DWORD *)a2 - *((_DWORD *)this + 31)) / (unsigned int)(*((_DWORD *)this + 32) + *((_DWORD *)this + 34));
  v7 = *((_DWORD *)a2 + 1);
  v8 = *((_DWORD *)this + 40);
  if ( v6 >= *((_DWORD *)this + 27) - 1 )
    v6 = *((_DWORD *)this + 27) - 1;
  v9 = v7;
  if ( v7 < 0 )
    v9 = 0;
  if ( v9 <= v8 )
  {
    v11 = 0;
  }
  else
  {
    v10 = *((_DWORD *)this + 35);
    if ( v7 < 0 )
      v7 = 0;
    v11 = (v7 - v8) / (*((_DWORD *)this + 33) + v10);
  }
  v12 = *((_DWORD *)this + 26);
  if ( v11 >= v12 - 1 )
    v11 = v12 - 1;
  if ( v6 >= *((_DWORD *)this + 28) )
  {
    v13 = 0;
  }
  else
  {
    v6 -= *((_DWORD *)this + 28);
    v13 = 1;
  }
  v14 = v11 + v6 * v12;
  if ( v13 )
    v15 = (int *)*((_QWORD *)this + 9);
  else
    v15 = (int *)*((_QWORD *)this + 10);
  if ( v15 )
    v16 = *v15;
  else
    v16 = 0;
  if ( v14 >= v16 - 1 )
  {
    if ( v13 )
      v17 = (int *)*((_QWORD *)this + 9);
    else
      v17 = (int *)*((_QWORD *)this + 10);
    if ( v17 )
      v18 = *v17;
    else
      v18 = 0;
    v14 = v18 - 1;
  }
  v19 = (struct _DSA *)(v13 ? *((_QWORD *)this + 9) : *((_QWORD *)this + 10));
  ItemPtr = (unsigned int *)DSA_GetItemPtr(v19, v14);
  v21 = *ItemPtr;
  *a3 = *ItemPtr;
  if ( v21 == -1 )
    return (unsigned int)-2147467259;
  return v3;
}
