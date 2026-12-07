/*
 * XREFs of MiMapHotPatchImageInSystemSpace
 * Callers:
 *     MiPrepareToHotPatchImage
 * Callees:
 *     IoAllocateMdl
 *     IoFreeMdl
 *     MiFillSystemPtes
 *     MiReservePtes
 */

__int64 __fastcall MiMapHotPatchImageInSystemSpace(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rsi
  PMDL Mdl; // rax
  struct _MDL *v5; // rbx
  __int64 result; // rax
  __int64 *v7; // r14
  unsigned __int64 v8; // r8
  struct _MDL *v9; // rcx
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r8
  __int64 *i; // rdi
  __int64 v13; // rdx
  unsigned int v14; // r8d
  struct _MDL **v15; // r9
  struct _MDL *v16; // rcx
  unsigned __int64 v17; // rdi
  int v18; // [rsp+60h] [rbp+8h] BYREF

  v18 = 0;
  v2 = (void *)a1[1];
  v3 = (a1[2] - (_QWORD)v2) >> 12;
  Mdl = IoAllocateMdl(v2, (_DWORD)v3 << 12, 0, 0, 0LL);
  v5 = Mdl;
  if ( !Mdl )
  {
    return 3221225626LL;
  }
  v7 = (__int64 *)&Mdl[1];
  v8 = (unsigned int)v3;
  v9 = Mdl + 1;
  v10 = (unsigned __int64)&Mdl[1] + 8 * (unsigned int)v3;
  if ( (unsigned __int64)&Mdl[1] > v10 )
  {
    v8 = 0LL;
  }
  if ( v8 >= 2 && (v7 > &qword_140E363B8 || &Mdl->ByteCount + 2 * v8 < (ULONG *)&qword_140E363B8) )
  {
    v11 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
    memset64(v7, qword_140E363B8, v11);
    v9 = (struct _MDL *)&v7[v11];
  }
  while ( (unsigned __int64)v9 < v10 )
  {
    v9->Next = (struct _MDL *)qword_140E363B8;
    v9 = (struct _MDL *)((char *)v9 + 8);
  }
  for ( i = (__int64 *)a1[7]; i; i = (__int64 *)*i )
  {
    v13 = 0LL;
    v14 = *((_DWORD *)i + 10) >> 12;
    v15 = &Mdl[1].Next + ((i[4] + (unsigned __int64)*((unsigned int *)i + 11) - a1[1]) >> 12);
    if ( v14 )
    {
      do
      {
        v16 = (struct _MDL *)i[v13 + 6];
        v13 = (unsigned int)(v13 + 1);
        *v15++ = v16;
      }
      while ( (unsigned int)v13 < v14 );
    }
  }
  v17 = MiReservePtes((__int64)&qword_140E369E8, v3);
  if ( !v17 )
  {
    IoFreeMdl(v5);
    return 3221225626LL;
  }
  MiFillSystemPtes((_QWORD *)v17, (unsigned int)v3, (__int64)v7, 4u, 2, &v18);
  v5->MdlFlags |= 1u;
  v5->MappedSystemVa = (PVOID)((__int64)(v17 << 25) >> 16);
  result = 0LL;
  a1[8] = v5;
  return result;
}
