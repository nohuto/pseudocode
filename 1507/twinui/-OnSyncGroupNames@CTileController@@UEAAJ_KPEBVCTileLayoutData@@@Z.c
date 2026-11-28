/*
 * XREFs of ?OnSyncGroupNames@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058E130
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAVCTileLayoutData@@@Z @ 0x1802F7164 (-GetItem@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@.c)
 *     ?OnTileGroupRenamed@CTileController@@UEAAJ_KPEBG@Z @ 0x18058E580 (-OnTileGroupRenamed@CTileController@@UEAAJ_KPEBG@Z.c)
 */

__int64 __fastcall CTileController::OnSyncGroupNames(
        CTileController *this,
        unsigned __int64 a2,
        const struct CTileLayoutData *a3)
{
  int v3; // ebx
  unsigned __int64 v4; // r15
  unsigned __int64 *v7; // rsi
  unsigned int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  unsigned __int16 *v11; // rcx
  int v12; // eax
  _DWORD v14[16]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v15; // [rsp+98h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( a2 )
  {
    v7 = (unsigned __int64 *)((char *)a3 + 8);
    do
    {
      if ( v3 < 0 )
        break;
      v14[0] = 0;
      if ( *((_DWORD *)this + 64) == -1
        || (int)CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (__int64)this + 264,
                  (__int64)v7,
                  (__int64)v14) < 0 )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 16)
                                                                                         + 56LL))(
               *((_QWORD *)this + 16),
               *v7,
               0LL,
               &v15);
        v8 = v15;
      }
      else
      {
        v8 = v14[0];
        v15 = v14[0];
      }
      if ( v3 >= 0 && *((_DWORD *)v7 - 2) == v8 )
      {
        pv = 0LL;
        v9 = *((_QWORD *)this + 6);
        CoTaskMemFree(0LL);
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 144LL))(
                v9,
                *v7,
                v15,
                &pv);
        v11 = (unsigned __int16 *)pv;
        v3 = v10;
        if ( v10 == -2147023728 )
        {
          CoTaskMemFree(pv);
          v11 = 0LL;
          pv = 0LL;
          v3 = 0;
        }
        if ( v3 >= 0 )
        {
          v12 = CTileController::OnTileGroupRenamed(this, *v7, v11);
          v11 = (unsigned __int16 *)pv;
          v3 = v12;
        }
        CoTaskMemFree(v11);
      }
      ++v4;
      v7 += 7;
    }
    while ( v4 < a2 );
  }
  return (unsigned int)v3;
}
