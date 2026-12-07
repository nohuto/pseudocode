/*
 * XREFs of FlIfProviderQueryInline
 * Callers:
 *     FlIfProviderQueryObject
 *     FlIfProviderQuerySystemWorker
 * Callees:
 *     FlpNdisRequest
 *     memmove
 */

__int64 __fastcall FlIfProviderQueryInline(__int64 a1, __int64 a2, unsigned int a3, int *a4, _QWORD *a5)
{
  size_t v7; // r10
  int Parameter; // edi
  const void *v9; // rdx
  unsigned int v10; // esi
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  unsigned int v13; // r8d
  unsigned int v14; // r8d
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  __int64 v22; // [rsp+40h] [rbp-48h]
  __int64 v23; // [rsp+50h] [rbp-38h]

  v7 = 8LL;
  if ( a3 > 0x1010101 )
  {
    if ( a3 != 16843010 )
    {
      return (unsigned int)FlpNdisRequest(a1, 0, 0, a3, (__int64)a5, *a4, 0LL);
    }
LABEL_47:
    v15 = 548;
    goto LABEL_48;
  }
  if ( a3 == 16843009 )
  {
LABEL_44:
    v15 = 582;
LABEL_48:
    v16 = 34;
LABEL_49:
    if ( *a4 >= v16 )
    {
LABEL_50:
      LODWORD(v22) = v15;
      LODWORD(v21) = v16;
      LODWORD(v19) = 1;
      LODWORD(v18) = 8;
      Parameter = NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 1LL, a1 + 1088, v18, v19, (__int64)a5, v21, v22);
      if ( Parameter >= 0 )
      {
        *a4 = v16;
      }
      return (unsigned int)Parameter;
    }
    return (unsigned int)-1073676266;
  }
  Parameter = 0;
  if ( a3 > 0x10287 )
  {
    if ( a3 != 66184 )
    {
      if ( a3 == 66185 )
      {
        v9 = (const void *)(a2 + 100);
        v7 = 516LL;
LABEL_31:
        v10 = v7;
LABEL_32:
        if ( *a4 >= v10 )
        {
          memmove(a5, v9, v7);
          *a4 = v10;
          return (unsigned int)Parameter;
        }
        return (unsigned int)-1073676266;
      }
      if ( a3 != 66186 )
      {
        if ( a3 == 66187 )
        {
          v10 = 16;
          v9 = (const void *)(a1 + 1144);
          v7 = 16LL;
          goto LABEL_32;
        }
        if ( a3 == 66188 )
        {
          v9 = (const void *)(a1 + 1184);
          goto LABEL_27;
        }
        if ( a3 != 66189 )
        {
          return (unsigned int)FlpNdisRequest(a1, 0, 0, a3, (__int64)a5, *a4, 0LL);
        }
LABEL_26:
        v9 = (const void *)(a1 + 1128);
LABEL_27:
        v10 = 4;
        v7 = 4LL;
        goto LABEL_32;
      }
    }
LABEL_34:
    v11 = a3 - 66176;
    if ( !v11 )
    {
      v15 = 640;
      v16 = 1;
      goto LABEL_49;
    }
    v12 = v11 - 8;
    if ( v12 )
    {
      v13 = v12 - 2;
      if ( v13 )
      {
        v14 = v13 - 16776823;
        if ( v14 )
        {
          if ( v14 != 1 )
          {
            v15 = 0;
            v16 = 0;
            goto LABEL_50;
          }
          goto LABEL_47;
        }
        goto LABEL_44;
      }
      v15 = 644;
    }
    else
    {
      v15 = 616;
    }
    v16 = 4;
    goto LABEL_49;
  }
  if ( a3 != 66183 )
  {
    if ( a3 != 66176 )
    {
      if ( a3 == 66177 || a3 == 66178 )
      {
LABEL_12:
        if ( (unsigned int)*a4 >= 8 )
        {
          *a5 = 0LL;
          *a4 = 8;
        }
        return (unsigned int)Parameter;
      }
      if ( a3 != 66179 )
      {
        switch ( a3 )
        {
          case 0x10284u:
            v9 = (const void *)(a1 + 1144);
            break;
          case 0x10285u:
            v9 = (const void *)(a1 + 1152);
            break;
          case 0x10286u:
            goto LABEL_12;
          default:
            return (unsigned int)FlpNdisRequest(a1, 0, 0, a3, (__int64)a5, *a4, 0LL);
        }
        goto LABEL_31;
      }
      goto LABEL_26;
    }
    goto LABEL_34;
  }
  if ( (unsigned int)*a4 < 0xD8 )
  {
    return (unsigned int)-1073676266;
  }
  LODWORD(v23) = 0;
  LODWORD(v22) = 216;
  LODWORD(v20) = 0;
  LODWORD(v18) = 8;
  Parameter = NsiGetAllParameters(
                1LL,
                (__int64)&NPI_MS_NDIS_MODULEID,
                0LL,
                a1 + 1088,
                v18,
                0LL,
                v20,
                (__int64)a5,
                v22,
                0LL,
                v23);
  if ( Parameter >= 0 )
  {
    *((_DWORD *)a5 + 52) = *(_DWORD *)(a2 + 68);
    *a4 = 216;
  }
  return (unsigned int)Parameter;
}
