/*
 * XREFs of CCDBurnFolder_CreateInstance @ 0x180141560
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x180141634 (--0CCDBurnFolder@@QEAA@PEAV0@@Z.c)
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x180141740 (-Release@CMergedFolder@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // edi
  CCDBurnFolder *v6; // rax
  CCDBurnFolder *v7; // rax
  CCDBurnFolder *v8; // rbx
  __int64 v10; // rax

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCDBurnFolder *)operator new(0xD8uLL);
  if ( v6 )
  {
    v7 = CCDBurnFolder::CCDBurnFolder(v6, 0LL);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805ED2D0, a2, a3);
      if ( v5 == -2147467262 )
      {
        v5 = QISearch(v8, &stru_1805EEEB0, a2, a3);
        if ( v5 < 0 )
        {
          v10 = *(_QWORD *)&CLSID_MergedFolder.Data1 - *(_QWORD *)&a2->Data1;
          if ( *(_QWORD *)&CLSID_MergedFolder.Data1 == *(_QWORD *)&a2->Data1 )
            v10 = *(_QWORD *)CLSID_MergedFolder.Data4 - *(_QWORD *)a2->Data4;
          if ( !v10 )
          {
            *a3 = v8;
            (*(void (__fastcall **)(CCDBurnFolder *))(*(_QWORD *)v8 + 8LL))(v8);
            v5 = 0;
          }
        }
      }
      CMergedFolder::Release(v8);
    }
  }
  return (unsigned int)v5;
}
