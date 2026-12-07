/*
 * XREFs of ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ
 * Callees:
 *     ?_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CFilterWorkerItem_CreateInstance
 *     DPA_InsertPtr
 */

__int64 __fastcall CSuggestFilterWorker::_GetFilters(
        LPARAM lParam,
        struct IShellFolder3 *a2,
        struct _tagpropertykey *a3)
{
  DWORD pid; // eax
  int StackedFolder; // ebx
  int *v6; // rax
  int v7; // r14d
  void *v8; // rbx
  __int64 (__fastcall *v9)(void *, _QWORD, _QWORD, void *); // rdi
  unsigned int v10; // eax
  void *p; // [rsp+40h] [rbp-29h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-21h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-19h] BYREF
  void *ppv; // [rsp+58h] [rbp-11h] BYREF
  __int64 v16; // [rsp+60h] [rbp-9h] BYREF
  VARIANT varIn; // [rsp+70h] [rbp+7h] BYREF

  pid = a3->pid;
  *(GUID *)&varIn.vt = a3->fmtid;
  psf = 0LL;
  *((_DWORD *)&varIn.decVal + 4) = pid;
  StackedFolder = CSuggestFilterWorker::_GetStackedFolder(
                    (CSuggestFilterWorker *)lParam,
                    a2,
                    (struct _tagpropertykey *)&varIn,
                    (struct IShellFolder3 **)&psf);
  if ( StackedFolder >= 0 )
  {
    v16 = 0LL;
    if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, _QWORD, __int64, _QWORD, __int64 *))psf->lpVtbl[2].AddRef)(
           psf,
           0LL,
           0LL,
           32LL,
           0LL,
           &v16) )
    {
      StackedFolder = -2147467259;
    }
    else
    {
      v6 = *(int **)(lParam + 160);
      StackedFolder = 0;
      if ( v6 )
      {
        v7 = *v6;
      }
      else
      {
        v7 = 0;
      }
      pidl = 0LL;
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v16 + 24LL))(
               v16,
               1LL,
               &pidl) )
        {
          break;
        }
        if ( CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)(lParam + 8)) )
        {
          ppv = 0LL;
          StackedFolder = SHBindToObject(psf, pidl, 0LL, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &ppv);
          if ( StackedFolder >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            StackedFolder = ((__int64 (__fastcall *)(IShellFolder *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
                              psf,
                              pidl,
                              &PKEY_FileCount,
                              &varIn);
            if ( StackedFolder >= 0 )
            {
              p = 0LL;
              StackedFolder = CFilterWorkerItem_CreateInstance(0LL, &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab, &p);
              if ( StackedFolder >= 0 )
              {
                v8 = ppv;
                v9 = *(__int64 (__fastcall **)(void *, _QWORD, _QWORD, void *))(*(_QWORD *)p + 24LL);
                v10 = VariantToInt32WithDefault(&varIn, 0);
                StackedFolder = v9(p, v10, 0LL, v8);
                if ( StackedFolder >= 0 )
                {
                  if ( DPA_InsertPtr(*(HDPA *)(lParam + 160), 0x7FFFFFFF, p) == -1 )
                  {
                    StackedFolder = -2147024882;
                  }
                  else
                  {
                    StackedFolder = 0;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
                    if ( ++v7 == *(_DWORD *)(lParam + 96) && *(_QWORD *)(lParam + 152) )
                    {
                      StackedFolder = CSuggestFilterWorker::_ReturnInitialResults(lParam);
                    }
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
              }
              VariantClear(&varIn);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          StackedFolder = -2147467259;
        }
        ILFree((LPITEMIDLIST)pidl);
      }
      while ( StackedFolder >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)StackedFolder;
}
