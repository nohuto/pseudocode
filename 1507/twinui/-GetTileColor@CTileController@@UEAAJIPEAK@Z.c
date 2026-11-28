/*
 * XREFs of ?GetTileColor@CTileController@@UEAAJIPEAK@Z @ 0x18058CF10
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A0F4 (-s_LookupEntry@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultR.c)
 */

__int64 __fastcall CTileController::GetTileColor(CTileController *this, int a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  if ( *((_QWORD *)this + 15)
    && (v5 = (_DWORD *)CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         *((_QWORD *)this + 15),
                         *((_DWORD *)this + 27),
                         (unsigned __int8 *)&v7),
        *v5 == 1) )
  {
    *a3 = v5[2];
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
