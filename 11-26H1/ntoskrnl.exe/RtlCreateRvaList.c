/*
 * XREFs of RtlCreateRvaList
 * Callers:
 *     MiParseImageLoadConfig
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlpCompressRvaList
 */

__int64 __fastcall RtlCreateRvaList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        void *Src,
        int a6,
        __int64 *a7)
{
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // ebx
  __int64 v11; // rbp
  __int64 v12; // r15
  unsigned __int64 v13; // rbx
  _QWORD *Pool2; // rax
  const void *v15; // rdx
  char *v16; // r15
  __int64 v19; // [rsp+88h] [rbp+10h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+18h] BYREF
  int v21; // [rsp+94h] [rbp+1Ch]

  v21 = HIDWORD(a3);
  v7 = a4;
  v8 = 0LL;
  v20 = 0;
  v19 = 0LL;
  v9 = 0LL;
  v10 = RtlpCompressRvaList(
          0LL,
          a1,
          (__int64)MiImageRvaRawEnumFirst,
          (__int64)MiImageRvaRawEnumNext,
          0LL,
          &v19,
          (int *)&v20);
  if ( v10 >= 0 )
  {
    v11 = v20;
    if ( (unsigned int)v7 > 1 )
    {
      v8 = (((unsigned __int64)((unsigned int)v7 * v20) + 63) >> 3) & 0x1FFFFFFFFFFFFFF8LL;
    }
    v12 = v19;
    v13 = (v19 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8 + v13 + 4 * (v7 + 16), 'LavR');
    v9 = (__int64)Pool2;
    if ( Pool2 )
    {
      *Pool2 = v11;
      Pool2[2] = Pool2 + 8;
      *((_DWORD *)Pool2 + 2) = v7;
      Pool2[3] = v12;
      memset_0(Pool2 + 8, 0, v8 + v13 + 4 * (v7 + 16) - 64);
      v15 = Src;
      v16 = (char *)(v9 + v13 + 64);
      if ( Src )
      {
        *(_QWORD *)(v9 + 48) = v16;
        memmove(v16, v15, 4 * v7);
        v16 += 4 * v7;
      }
      if ( v8 )
      {
        *(_QWORD *)(v9 + 40) = v16;
        *(_QWORD *)(v9 + 32) = (unsigned int)(v7 * v11);
      }
      v10 = RtlpCompressRvaList(
              v9,
              a1,
              (__int64)MiImageRvaRawEnumFirst,
              (__int64)MiImageRvaRawEnumNext,
              *(_DWORD **)(v9 + 16),
              &v19,
              (int *)&v20);
      if ( v10 < 0 )
      {
        ExFreePoolWithTag((PVOID)v9, 'LavR');
        v9 = 0LL;
      }
    }
    else
    {
      v10 = -1073741670;
    }
  }
  *a7 = v9;
  return (unsigned int)v10;
}
