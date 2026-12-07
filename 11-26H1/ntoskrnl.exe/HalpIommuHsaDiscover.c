/*
 * XREFs of HalpIommuHsaDiscover
 * Callers:
 *     HalpIommuInitDiscard
 * Callees:
 *     Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline
 *     HalpAcpiGetTable
 *     HalpIommuProcessIvhdEntry
 */

int __fastcall HalpIommuHsaDiscover(unsigned __int64 *a1)
{
  char *Table; // rax
  __int64 v3; // r14
  __int64 v4; // rax
  int v5; // ebp
  unsigned __int64 v6; // rdi
  unsigned __int8 v7; // bl
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rbp
  int result; // eax
  __int64 v13; // rax
  unsigned __int64 v14; // rbp
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rbp
  __int64 v18; // rax
  unsigned __int64 v19; // rbp
  char v20; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  qword_140F888B8 = (__int64)&HsaIvhdList;
  HsaIvhdList = (__int64)&HsaIvhdList;
  v20 = 0;
  if ( HalpExtEnvLoaderBlock || HalpPrebootMode )
  {
    Table = HalpAcpiGetTable(HalpExtEnvLoaderBlock, 1397904969, 0LL, 0LL);
    v3 = (__int64)Table;
    if ( Table )
    {
      v4 = *((unsigned int *)Table + 1);
      if ( (unsigned int)v4 >= 0x5A && (*(_DWORD *)(v3 + 36) & 1) != 0 )
      {
        v5 = *(_DWORD *)(v3 + 36) & 2;
        v6 = v3 + v4;
        v7 = v5 != 0;
        v8 = v3 + 48;
        if ( (unsigned int)Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline() )
        {
          v15 = v3 + 48;
          if ( v8 < v6 )
          {
            while ( v15 + 4 <= v6 )
            {
              v16 = *(unsigned __int16 *)(v15 + 2);
              if ( (unsigned int)v16 < 4 )
              {
                break;
              }
              v17 = v15 + v16;
              if ( v15 + v16 > v6 )
              {
                break;
              }
              if ( *(_BYTE *)v15 == 64 )
              {
                result = HalpIommuProcessIvhdEntry(v3, v15, v7, &v20);
                if ( result < 0 )
                {
                  return result;
                }
                v7 = v7 && !v20;
              }
              v15 = v17;
              if ( v17 >= v6 )
              {
                while ( v8 + 4 <= v6 )
                {
                  v18 = *(unsigned __int16 *)(v8 + 2);
                  if ( (unsigned int)v18 < 4 )
                  {
                    break;
                  }
                  v19 = v8 + v18;
                  if ( v8 + v18 > v6 )
                  {
                    break;
                  }
                  if ( *(_BYTE *)v8 == 17 )
                  {
                    result = HalpIommuProcessIvhdEntry(v3, v8, 0, &v20);
                    if ( result < 0 )
                    {
                      return result;
                    }
                    v7 = v7 && !v20;
                  }
                  v8 = v19;
                  if ( v19 >= v6 )
                  {
                    goto LABEL_31;
                  }
                }
                return -1073741811;
              }
            }
            return -1073741811;
          }
        }
        else if ( v5 )
        {
          v9 = v3 + 48;
          if ( v8 < v6 )
          {
            while ( v9 + 4 <= v6 )
            {
              v10 = *(unsigned __int16 *)(v9 + 2);
              if ( (unsigned int)v10 < 4 )
              {
                break;
              }
              v11 = v9 + v10;
              if ( v9 + v10 > v6 )
              {
                break;
              }
              if ( *(_BYTE *)v9 == 64 )
              {
                result = HalpIommuProcessIvhdEntry(v3, v9, 1, &v20);
                if ( result < 0 )
                {
                  return result;
                }
                v7 = v7 && !v20;
              }
              v9 = v11;
              if ( v11 >= v6 )
              {
                goto LABEL_21;
              }
            }
            return -1073741811;
          }
        }
        else if ( v8 < v6 )
        {
LABEL_21:
          while ( v8 + 4 <= v6 )
          {
            v13 = *(unsigned __int16 *)(v8 + 2);
            if ( (unsigned int)v13 < 4 )
            {
              break;
            }
            v14 = v8 + v13;
            if ( v8 + v13 > v6 )
            {
              break;
            }
            if ( *(_BYTE *)v8 == 17 )
            {
              result = HalpIommuProcessIvhdEntry(v3, v8, 1, &v20);
              if ( result < 0 )
              {
                return result;
              }
              v7 = v7 && !v20;
            }
            v8 = v14;
            if ( v14 >= v6 )
            {
              goto LABEL_31;
            }
          }
          return -1073741811;
        }
LABEL_31:
        *a1 = (2LL * v7) ^ (*a1 ^ (2LL * v7)) & 0xFFFFFFFFFFFFFFFDuLL;
      }
    }
  }
  return 0;
}
