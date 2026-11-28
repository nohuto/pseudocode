/*
 * XREFs of ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x18031DA78
 * Callers:
 *     InitPropVariantFromStringEx @ 0x18012E034 (InitPropVariantFromStringEx.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CharsToByte @ 0x18031B564 (CharsToByte.c)
 */

__int64 __fastcall TextToBlob2(unsigned __int16 *a1, int a2, struct tagBLOB *a3)
{
  ULONG v4; // esi
  unsigned __int16 *v5; // rbx
  int v6; // r10d
  BYTE *v7; // r9
  char v8; // al
  _BYTE *v9; // r9
  char v10; // al
  char v11; // r11
  BYTE *v13; // [rsp+48h] [rbp+20h] BYREF

  v13 = 0LL;
  v4 = (unsigned int)(a2 - 2) >> 1;
  v5 = a1;
  v6 = CTCoAllocPolicy::Alloc(a1, 1, v4, (void **)&v13);
  if ( v6 < 0 )
    goto LABEL_6;
  v7 = v13;
  a3->cbSize = v4;
  for ( a3->pBlobData = v7; v4; --v4 )
  {
    v8 = CharsToByte(*v5, v5[1]);
    *v9 = v8;
    v5 += 2;
  }
  v10 = CharsToByte(*v5, v5[1]);
  if ( v11 != v10 )
  {
    CoTaskMemFree(a3->pBlobData);
    v6 = -2147024883;
LABEL_6:
    *a3 = 0LL;
  }
  return (unsigned int)v6;
}
