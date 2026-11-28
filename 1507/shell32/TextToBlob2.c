/*
 * XREFs of TextToBlob2 @ 0x180555930
 * Callers:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     sub_18055546C @ 0x18055546C (sub_18055546C.c)
 */

__int64 __fastcall TextToBlob2(unsigned __int16 *a1, int a2, __int64 a3)
{
  unsigned int v4; // esi
  unsigned __int16 *v5; // rdi
  __int64 v6; // rbp
  int v7; // r9d
  void *v8; // r10
  char v9; // al
  _BYTE *v10; // r10
  char v11; // al
  char v12; // r11
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = (unsigned int)(a2 - 2) >> 1;
  v5 = a1;
  v6 = v4;
  v7 = CTCoAllocPolicy::Alloc(a1, 1, v4, &v14);
  if ( v7 < 0 )
    goto LABEL_7;
  v8 = v14;
  *(_DWORD *)a3 = v4;
  *(_QWORD *)(a3 + 8) = v8;
  if ( v4 )
  {
    do
    {
      v9 = sub_18055546C(*v5, v5[1]);
      *v10 = v9;
      v5 += 2;
      --v6;
    }
    while ( v6 );
  }
  v11 = sub_18055546C(*v5, v5[1]);
  if ( v12 != v11 )
  {
    CoTaskMemFree(*(LPVOID *)(a3 + 8));
    v7 = -2147024883;
  }
  if ( v7 < 0 )
  {
LABEL_7:
    *(_QWORD *)a3 = 0LL;
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  return (unsigned int)v7;
}
