/*
 * XREFs of MiCaptureSectionCreateExtendedParameters
 * Callers:
 *     AlpcpCreateSection
 *     MiCreateSectionCommon
 *     MmCreateSection
 *     MmCreateSectionEx
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     ProbeForWrite
 *     RtlReadULong64FromUser
 *     RtlULongLongMult
 */

__int64 __fastcall MiCaptureSectionCreateExtendedParameters(
        unsigned __int64 *Address,
        ULONGLONG ullMultiplicand,
        __int64 a3,
        char a4,
        __int64 a5)
{
  unsigned __int64 *v6; // rbx
  NTSTATUS v7; // ecx
  __int64 v9; // r13
  int v10; // r12d
  unsigned __int64 *v11; // r13
  unsigned __int64 ULong64FromUser; // rcx
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  unsigned __int64 *v17; // rcx
  unsigned __int64 v18; // rcx
  ULONGLONG pullResult[8]; // [rsp+28h] [rbp-40h] BYREF

  v6 = Address;
  pullResult[0] = 0LL;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  if ( (_DWORD)ullMultiplicand )
  {
    if ( Address )
    {
      v9 = (unsigned int)ullMultiplicand;
      v7 = RtlULongLongMult((unsigned int)ullMultiplicand, 0x10uLL, pullResult);
      if ( v7 >= 0 )
      {
        v10 = 0;
        if ( a4 )
        {
          ProbeForWrite(v6, pullResult[0], 8u);
        }
        v11 = &v6[2 * v9];
        while ( 1 )
        {
          pullResult[2] = (ULONGLONG)v6;
          if ( v6 >= v11 )
          {
            break;
          }
          if ( a4 )
          {
            ULong64FromUser = RtlReadULong64FromUser((__int64)v6);
          }
          else
          {
            ULong64FromUser = *v6;
          }
          pullResult[0] = ULong64FromUser;
          v13 = (unsigned __int8)ULong64FromUser;
          if ( (unsigned int)(unsigned __int8)ULong64FromUser - 1 > 3 || ULong64FromUser >= 0x100 )
          {
            return (unsigned int)-1073741811;
          }
          if ( (unsigned int)(unsigned __int8)ULong64FromUser - 1 > 3 )
          {
            return (unsigned int)-1073741811;
          }
          if ( ((1 << ULong64FromUser) & v10) != 0 )
          {
            return (unsigned int)-1073741811;
          }
          v17 = v6 + 1;
          if ( a4 )
          {
            v18 = RtlReadULong64FromUser((__int64)v17);
          }
          else
          {
            v18 = *v17;
          }
          pullResult[1] = v18;
          v10 |= 1 << v13;
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( v16 )
              {
                if ( v16 != 1 )
                {
                  return (unsigned int)-1073741811;
                }
                *(_QWORD *)(a5 + 24) = v18;
                if ( (v18 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
                {
                  return (unsigned int)-1073741811;
                }
                if ( (v18 & 1) != 0 && a4 )
                {
                  return (unsigned int)-1073741637;
                }
              }
              else
              {
                if ( a4 )
                {
                  return (unsigned int)-1073741811;
                }
                *(_BYTE *)(a5 + 8) = v18;
              }
            }
            else
            {
              if ( v18 > 0xFFFFFFFF )
              {
                return (unsigned int)-1073741811;
              }
              *(_DWORD *)(a5 + 4) = v18;
              if ( (_DWORD)v18 == -1 )
              {
                return (unsigned int)-1073741811;
              }
              *(_DWORD *)(a5 + 4) = v18 + 1;
            }
          }
          else
          {
            if ( v18 )
            {
              return (unsigned int)-1073741811;
            }
            *(_BYTE *)a5 = 1;
          }
          v6 += 2;
        }
        *(_DWORD *)(a5 + 12) = v10;
        return 0;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return Address != 0LL ? 0xC000000D : 0;
  }
  return (unsigned int)v7;
}
