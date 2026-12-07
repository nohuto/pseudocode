/*
 * XREFs of IopStoreArcInformation
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     _strnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCbCopyA
 */

__int64 __fastcall IopStoreArcInformation(__int64 a1)
{
  __int64 **v1; // r14
  int v2; // ebp
  __int64 *i; // rdi
  PVOID *Pool2; // rbx
  __int64 v5; // rax
  size_t v6; // rsi
  char *v7; // rax
  char *v8; // r10
  PVOID **v9; // rax
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rax
  int v13; // r8d
  __int64 j; // rcx
  __int64 k; // rcx

  v1 = *(__int64 ***)(a1 + 232);
  v2 = qword_140F03C30;
  qword_140FD8C80 = (__int64)&IoArcTableListHead;
  IoArcTableListHead = (__int64)&IoArcTableListHead;
  for ( i = *v1; ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)v1 )
    {
      v12 = IoArcTableListHead;
      v11 = 0;
      while ( (__int64 *)v12 != &IoArcTableListHead )
      {
        if ( !*(_BYTE *)(v12 + 36) && !*(_BYTE *)(v12 + 72) )
        {
          v13 = *(_DWORD *)(v12 + 32);
          for ( j = *(_QWORD *)v12; (__int64 *)j != &IoArcTableListHead; j = *(_QWORD *)j )
          {
            if ( !*(_BYTE *)(j + 36) && !*(_BYTE *)(j + 72) && v13 == *(_DWORD *)(j + 32) )
            {
              *(_BYTE *)(v12 + 72) = 1;
              *(_BYTE *)(j + 72) = 1;
            }
          }
        }
        v12 = *(_QWORD *)v12;
      }
      if ( v2 == 1 )
      {
        for ( k = IoArcTableListHead; (__int64 *)k != &IoArcTableListHead; k = *(_QWORD *)k )
        {
          if ( *(_BYTE *)(k + 76) && *(_BYTE *)(k + 72) )
          {
            IopAmbiguousSystemDisk = 1;
          }
        }
      }
      return v11;
    }
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, '  oI');
    if ( !Pool2 )
    {
      goto LABEL_14;
    }
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( *(_BYTE *)(i[3] + v5) );
    v6 = v5 + 1;
    v7 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + 1, '4NoI');
    if ( !v7 )
    {
      break;
    }
    *(_OWORD *)Pool2 = *(_OWORD *)i;
    *((_OWORD *)Pool2 + 1) = *((_OWORD *)i + 1);
    *((_OWORD *)Pool2 + 2) = *((_OWORD *)i + 2);
    *((_OWORD *)Pool2 + 3) = *((_OWORD *)i + 3);
    RtlStringCbCopyA(v7, v6, (NTSTRSAFE_PCSTR)i[3]);
    Pool2[3] = v8;
    if ( v2 == 1 && v6 >= 9 && !strnicmp(&v8[v6 - 9], "rdisk(0)", 8uLL) )
    {
      *((_BYTE *)Pool2 + 76) = 1;
    }
    v9 = (PVOID **)qword_140FD8C80;
    if ( *(__int64 **)qword_140FD8C80 != &IoArcTableListHead )
    {
LABEL_18:
      __fastfail(3u);
    }
    *Pool2 = &IoArcTableListHead;
    Pool2[1] = v9;
    *v9 = Pool2;
    qword_140FD8C80 = (__int64)Pool2;
  }
  while ( 1 )
  {
    ExFreePoolWithTag(Pool2, 0);
LABEL_14:
    Pool2 = (PVOID *)IoArcTableListHead;
    if ( (__int64 *)IoArcTableListHead == &IoArcTableListHead )
    {
      return (unsigned int)-1073741670;
    }
    if ( *(__int64 **)(IoArcTableListHead + 8) != &IoArcTableListHead )
    {
      goto LABEL_18;
    }
    v10 = *(_QWORD *)IoArcTableListHead;
    if ( *(_QWORD *)(*(_QWORD *)IoArcTableListHead + 8LL) != IoArcTableListHead )
    {
      goto LABEL_18;
    }
    IoArcTableListHead = *(_QWORD *)IoArcTableListHead;
    *(_QWORD *)(v10 + 8) = &IoArcTableListHead;
    ExFreePoolWithTag(Pool2[3], 0);
  }
}
