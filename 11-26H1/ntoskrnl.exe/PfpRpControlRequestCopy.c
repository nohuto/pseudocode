/*
 * XREFs of PfpRpControlRequestCopy
 * Callers:
 *     PfpRpControlRequest
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PfpRpControlRequestCopy(volatile void *Source, SIZE_T Length, _QWORD *a3, _QWORD *a4, char a5)
{
  int v7; // ebx
  unsigned __int64 v10; // rax
  size_t v11; // rbx
  _QWORD *Pool2; // rdi
  __int128 Destination; // [rsp+30h] [rbp-58h] BYREF
  __int128 v15; // [rsp+40h] [rbp-48h]
  __int64 v16; // [rsp+50h] [rbp-38h]

  v7 = Length;
  Destination = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a5 )
  {
    ProbeForRead(Source, (unsigned int)Length, 8u);
    RtlCopyFromUser(&Destination, Source, 0x18uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 0x18uLL);
  }
  if ( (_WORD)Destination != 3
    || WORD1(Destination) >= 4u
    || WORD1(Destination) == 1
    && (*(_QWORD *)((char *)&Destination + 4) || __PAIR64__(HIDWORD(Destination), 0) != (unsigned int)v15) )
  {
    return (unsigned int)-1073741811;
  }
  v10 = 8 * (HIDWORD(Destination) + (unsigned __int64)(unsigned int)v15)
      - ((8 * (BYTE4(Destination) + BYTE8(Destination)) - 1) & 7)
      + 8 * (DWORD1(Destination) + (unsigned __int64)DWORD2(Destination))
      + 31;
  if ( v10 > 0xFFFFFFFF )
  {
    return (unsigned int)-1073741675;
  }
  if ( (_DWORD)v10 == v7 )
  {
    v11 = (unsigned int)v10;
    if ( (unsigned int)v10 > 0x28 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v10, 'CRfP');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      Pool2 = a4;
    }
    if ( a5 )
    {
      RtlCopyFromUser(Pool2, Source, v11);
    }
    else
    {
      RtlCopyVolatileMemory(Pool2, Source, v11);
    }
    *(_OWORD *)Pool2 = Destination;
    Pool2[2] = v15;
    *a3 = Pool2;
    return 0;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
}
