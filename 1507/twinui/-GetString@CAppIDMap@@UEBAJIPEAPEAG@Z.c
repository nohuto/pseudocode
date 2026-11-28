/*
 * XREFs of ?GetString@CAppIDMap@@UEBAJIPEAPEAG@Z @ 0x18057AED0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127C74 (-s_LookupEntry@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefau.c)
 */

HRESULT __fastcall CAppIDMap::GetString(CAppIDMap *this, int a2, LPWSTR *a3)
{
  bool v4; // zf
  __int64 v6; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 4) == 0LL;
  v7 = a2;
  if ( v4 )
    return -2147319765;
  v6 = CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
         *((_QWORD *)this + 4),
         *((_DWORD *)this + 5),
         &v7);
  if ( *(_DWORD *)v6 != 1 )
    return -2147319765;
  else
    return SHStrDupW(*(LPCWSTR *)(v6 + 8), a3);
}
