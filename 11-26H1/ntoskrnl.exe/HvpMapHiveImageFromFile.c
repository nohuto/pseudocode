/*
 * XREFs of HvpMapHiveImageFromFile
 * Callers:
 *     HvLoadHive
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpMapHiveImage
 */

__int64 __fastcall HvpMapHiveImageFromFile(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, unsigned int a4)
{
  SIZE_T v4; // rdx
  __int64 v6; // rdx
  unsigned int v7; // r8d
  void *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // eax
  PVOID P; // [rsp+40h] [rbp-20h]
  unsigned int v14; // [rsp+48h] [rbp-18h]

  v4 = 0x200000LL;
  if ( a4 < 0x200000 )
  {
    v4 = a4;
  }
  v14 = v4;
  while ( 1 )
  {
    P = ExAllocatePool2(POOL_FLAG_PAGED, v4, 'oIMC');
    v8 = P;
    if ( P )
    {
      break;
    }
    v9 = (v14 >> 1) + 4095;
    v4 = v9 & 0xFFFFF000;
    v14 = v9 & 0xFFFFF000;
    if ( (v9 & 0xFFFF0000) == 0 )
    {
      v10 = -1073741801;
      goto LABEL_8;
    }
  }
  v11 = HvpMapHiveImage(BugCheckParameter2, v6, v7);
  v8 = P;
  v10 = v11;
LABEL_8:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return v10;
}
