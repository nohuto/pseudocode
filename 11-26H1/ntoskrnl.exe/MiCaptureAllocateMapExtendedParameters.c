/*
 * XREFs of MiCaptureAllocateMapExtendedParameters
 * Callers:
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiMapViewOfSectionExCommon
 *     MmAllocateVirtualMemory
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     memset_0
 *     MiModeCopyExceptionFilterEx
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 */

__int64 __fastcall MiCaptureAllocateMapExtendedParameters(
        unsigned __int64 *Address,
        unsigned int a2,
        char a3,
        int a4,
        _OWORD *a5)
{
  unsigned __int64 v7; // rbx
  int v10; // r15d
  char *v11; // r12
  unsigned __int64 ULong64FromUser; // rcx
  int v13; // ebx
  int v14; // eax
  unsigned __int64 v15; // rdx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  __int128 Destination; // [rsp+48h] [rbp-40h] BYREF
  __int64 v22; // [rsp+58h] [rbp-30h]

  v7 = a2;
  memset_0(a5, 0, 0x48uLL);
  if ( !(_DWORD)v7 )
  {
    return Address != 0LL ? 0xC000000D : 0;
  }
  if ( !Address )
  {
    return 3221225485LL;
  }
  if ( !is_mul_ok(v7, 0x10uLL) )
  {
    return 3221225621LL;
  }
  v10 = 0;
  if ( a3 )
  {
    ProbeForWrite(Address, 16 * v7, ((v7 * (unsigned __int128)0x10uLL) >> 64) + 8);
  }
  v11 = (char *)&Address[2 * v7];
  while ( Address < (unsigned __int64 *)v11 )
  {
    if ( a3 )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)Address);
    }
    else
    {
      ULong64FromUser = *Address;
    }
    v13 = (unsigned __int8)ULong64FromUser;
    if ( (unsigned int)(unsigned __int8)ULong64FromUser - 1 > 5 || ULong64FromUser >= 0x100 )
    {
      return 3221225485LL;
    }
    v14 = 1 << ULong64FromUser;
    if ( ((1 << ULong64FromUser) & a4) == 0 )
    {
      return 3221225485LL;
    }
    if ( (v14 & v10) != 0 )
    {
      return 3221225485LL;
    }
    v10 |= v14;
    if ( a3 )
    {
      v15 = RtlReadULong64FromUser((__int64)(Address + 1));
    }
    else
    {
      v15 = Address[1];
    }
    v16 = v13 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 != 1 )
              {
                return 3221225485LL;
              }
              if ( v15 > 0xFFFF )
              {
                return 3221225485LL;
              }
              *((_WORD *)a5 + 25) = v15;
            }
            else
            {
              *((_QWORD *)a5 + 7) = v15;
              if ( (v15 & 0xFFFFFFFFFFFFFD45uLL) != 0 )
              {
                return 3221225485LL;
              }
              if ( (v15 & 0x80u) != 0LL && a3 )
              {
                return 3221225659LL;
              }
            }
          }
          else
          {
            *((_QWORD *)a5 + 5) = v15;
            *((_BYTE *)a5 + 48) = 1;
          }
        }
        else
        {
          *((_QWORD *)a5 + 3) = v15;
          if ( !v15 )
          {
            return 3221225485LL;
          }
        }
      }
      else
      {
        if ( v15 > 0xFFFFFFFF )
        {
          if ( (v15 & 0x8000000000000000uLL) != 0LL )
          {
            v15 &= ~0x8000000000000000uLL;
            *((_BYTE *)a5 + 49) = 1;
          }
          if ( v15 > 0xFFFFFFFF )
          {
            return 3221225485LL;
          }
        }
        *((_DWORD *)a5 + 8) = v15;
        if ( (_DWORD)v15 == -1 )
        {
          return 3221225485LL;
        }
        *((_DWORD *)a5 + 8) = v15 + 1;
      }
    }
    else
    {
      Destination = 0LL;
      v22 = 0LL;
      if ( a3 )
      {
        if ( (v15 & 7) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        RtlCopyFromUser(&Destination, (volatile void *)v15, 0x18uLL);
      }
      else
      {
        RtlCopyVolatileMemory(&Destination, (const volatile void *)v15, 0x18uLL);
      }
      *a5 = Destination;
      *((_QWORD *)a5 + 2) = v22;
    }
    Address += 2;
  }
  *((_DWORD *)a5 + 13) = v10;
  return 0LL;
}
