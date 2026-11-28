/*
 * XREFs of ?GetItemFromGroupByCell@CPagedFileLayout@@UEAAJ_KAEBUtagPOINT@@PEAI@Z @ 0x180598920
 * Callers:
 *     ?GetItemFromGroupByCell@CPagedFileLayout@@W7EAAJ_KAEBUtagPOINT@@PEAI@Z @ 0x180161F30 (-GetItemFromGroupByCell@CPagedFileLayout@@W7EAAJ_KAEBUtagPOINT@@PEAI@Z.c)
 *     ?GetItemFromGroupByCell@CPagedFileLayout@@WBA@EAAJ_KAEBUtagPOINT@@PEAI@Z @ 0x180161F40 (-GetItemFromGroupByCell@CPagedFileLayout@@WBA@EAAJ_KAEBUtagPOINT@@PEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CPagedFileLayout::GetItemFromGroupByCell(
        CPagedFileLayout *this,
        __int64 a2,
        const struct tagPOINT *a3,
        unsigned int *a4)
{
  LONG x; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _DWORD *v8; // rax
  unsigned int v9; // edx
  struct _DSA *v10; // rcx
  unsigned int *ItemPtr; // rax
  unsigned __int32 v12; // eax
  int v13; // edx
  _DWORD *v14; // rax

  if ( a2 || !*((_DWORD *)this + 12) )
    return (unsigned int)-2147467259;
  x = a3->x;
  v6 = -2147467259;
  if ( a3->x >= *((_DWORD *)this + 28) )
  {
    v12 = x - *((_DWORD *)this + 28);
    if ( v12 < *((_DWORD *)this + 29) )
    {
      v13 = v12 * *((_DWORD *)this + 26);
      v14 = (_DWORD *)*((_QWORD *)this + 10);
      v9 = a3->y + v13;
      if ( v14 )
        LODWORD(v14) = *v14;
      if ( v9 < (unsigned int)v14 )
      {
        v10 = (struct _DSA *)*((_QWORD *)this + 10);
LABEL_8:
        ItemPtr = (unsigned int *)DSA_GetItemPtr(v10, v9);
        if ( ItemPtr )
        {
          v6 = 0;
          *a4 = *ItemPtr;
        }
      }
    }
  }
  else
  {
    v7 = x * *((_DWORD *)this + 26);
    v8 = (_DWORD *)*((_QWORD *)this + 9);
    v9 = a3->y + v7;
    if ( v8 )
      LODWORD(v8) = *v8;
    if ( v9 < (unsigned int)v8 )
    {
      v10 = (struct _DSA *)*((_QWORD *)this + 9);
      goto LABEL_8;
    }
  }
  return v6;
}
