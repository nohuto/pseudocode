/*
 * XREFs of ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z
 * Callers:
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 * Callees:
 *     ?_GetShellItem@CFileSource@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?s_CompareItems@CFileSource@@CA_NPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

bool __fastcall CFileSource::IsEqual(CFileSource *this, struct CFileSource *a2)
{
  __int64 v3; // rcx
  bool v5; // si
  HDPA *v6; // r15
  HDPA *v7; // r14
  bool v8; // al
  HDPA v9; // rbp
  HDPA v10; // rax
  unsigned int v11; // r12d
  const ITEMIDLIST *Ptr; // rdi
  const ITEMIDLIST *v13; // rax
  int v15; // [rsp+70h] [rbp+8h] BYREF
  struct IShellItem *v16; // [rsp+78h] [rbp+10h] BYREF
  struct IShellItem *v17; // [rsp+80h] [rbp+18h] BYREF

  v3 = *((_QWORD *)this + 1);
  if ( (v3 != 0) != (*((_QWORD *)a2 + 1) != 0LL) )
  {
    return 0;
  }
  v5 = 1;
  if ( !v3 )
  {
    return v5;
  }
  v17 = 0LL;
  if ( CFileSource::_GetShellItem((LPCITEMIDLIST *)this, &v17) < 0 )
  {
    return 0;
  }
  v16 = 0LL;
  if ( CFileSource::_GetShellItem((LPCITEMIDLIST *)a2, &v16) < 0 )
  {
    v5 = 0;
  }
  else
  {
    v6 = (HDPA *)*((_QWORD *)a2 + 2);
    v7 = (HDPA *)*((_QWORD *)this + 2);
    v15 = 0;
    if ( (v7 != 0LL) == (v6 != 0LL) )
    {
      if ( v7 )
      {
        if ( v7 == v6 )
        {
          v8 = 1;
        }
        else
        {
          v9 = *v7;
          if ( *v7 )
          {
            LODWORD(v9) = *(_DWORD *)v9;
          }
          v10 = *v6;
          if ( *v6 )
          {
            LODWORD(v10) = *(_DWORD *)v10;
          }
          if ( (_DWORD)v9 == (_DWORD)v10 )
          {
            v8 = 1;
            v11 = 0;
            do
            {
              if ( v11 >= (unsigned int)v9 )
              {
                break;
              }
              Ptr = (const ITEMIDLIST *)DPA_GetPtr(*v6, v11);
              v13 = (const ITEMIDLIST *)DPA_GetPtr(*v7, v11);
              v8 = CFileSource::s_CompareItems(v13, Ptr);
              ++v11;
            }
            while ( v8 );
          }
          else
          {
            v8 = 0;
          }
        }
        v5 = v8;
      }
      else if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, int *))v17->lpVtbl->Compare)(
                  v17,
                  v16,
                  805306368LL,
                  &v15) >= 0 )
      {
        v5 = v15 == 0;
      }
    }
    else
    {
      v5 = 0;
    }
    ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
  }
  ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
  return v5;
}
