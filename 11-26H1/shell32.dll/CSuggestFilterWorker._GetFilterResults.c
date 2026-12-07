/*
 * XREFs of ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSuggestFilterWorker::_GetFilterResults(LPARAM lParam, const struct _GUID *a2)
{
  int Folder; // ebx
  __int64 v4; // rcx
  int i; // esi
  __int64 v6; // rcx
  int v7; // r8d
  unsigned int v8; // r9d
  BOOL v9; // eax
  int v10; // r8d
  int v11; // r9d
  int v12; // ecx
  struct _tagpropertykey v14; // [rsp+20h] [rbp-50h] BYREF
  struct IShellFolder3 *v15; // [rsp+40h] [rbp-30h] BYREF
  int v16; // [rsp+48h] [rbp-28h] BYREF
  struct _tagpropertykey v17; // [rsp+50h] [rbp-20h] BYREF

  v15 = 0LL;
  Folder = CSuggestFilterWorker::_GetFolder((LPCITEMIDLIST *)lParam, a2, (void **)&v15);
  if ( Folder >= 0 )
  {
    v4 = *(_QWORD *)(lParam + 120);
    v16 = 0;
    Folder = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v16);
    if ( v16 > 0 )
    {
      for ( i = 0; i < v16; ++i )
      {
        if ( Folder < 0 )
        {
          break;
        }
        v6 = *(_QWORD *)(lParam + 120);
        memset(&v17, 0, sizeof(v17));
        Folder = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v6 + 32LL))(
                   v6,
                   (unsigned int)i,
                   &v17);
        if ( Folder >= 0 && !operator==((__int64)&v17, lParam + 128) )
        {
          v7 = 1;
          v8 = 0;
          while ( v7 )
          {
            v9 = operator==((__int64)&v17, (__int64)*(&off_180624670 + (int)v8));
            v12 = 0;
            if ( !v9 )
            {
              v12 = v10;
            }
            v8 = v11 + 1;
            v7 = v12;
            if ( v8 >= 4 )
            {
              if ( v12 )
              {
                v14 = v17;
                Folder = CSuggestFilterWorker::_GetFilters(lParam, v15, &v14);
              }
              break;
            }
          }
        }
      }
    }
    (*(void (__fastcall **)(struct IShellFolder3 *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)Folder;
}
