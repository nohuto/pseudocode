/*
 * XREFs of AuthzBasepGetInternalSecurityAttributeValueCopyoutBufferSize
 * Callers:
 *     AuthzBasepQueryInternalSecurityAttributesToken
 *     SepGetTokenAccessInformationBufferSize
 * Callees:
 *     <none>
 */

__int64 __fastcall AuthzBasepGetInternalSecurityAttributeValueCopyoutBufferSize(__int64 a1, unsigned int *a2)
{
  unsigned int v4; // r9d
  unsigned __int64 v5; // rax
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  __int64 **v9; // r10
  __int64 *v10; // rdx
  unsigned int v11; // ecx
  __int64 ***v12; // r10
  __int64 **v13; // rdx
  unsigned int v14; // ecx
  __int64 ***v15; // r10
  __int64 **v16; // rdx
  unsigned int v17; // ecx

  v4 = (*a2 + 7) & 0xFFFFFFF8;
  if ( v4 >= *a2 )
  {
    v5 = (unsigned __int64)*(unsigned int *)(a1 + 60) << 6;
    if ( v5 <= 0xFFFFFFFF )
    {
      v6 = v4 + v5;
      if ( v4 + (unsigned int)v5 >= v4 )
      {
        v7 = 0;
        if ( *(_WORD *)(a1 + 48) != 1 && *(_WORD *)(a1 + 48) != 2 )
        {
          switch ( *(_WORD *)(a1 + 48) )
          {
            case 3:
              v12 = (__int64 ***)(a1 + 72);
              v13 = *v12;
              while ( v13 != (__int64 **)v12 )
              {
                v14 = v6 + *((unsigned __int16 *)v13 + 20);
                if ( v14 < v6 )
                {
                  return (unsigned int)-1073741675;
                }
                v13 = (__int64 **)*v13;
                v6 = v14;
                v7 = 0;
              }
              goto LABEL_18;
            case 4:
              v15 = (__int64 ***)(a1 + 72);
              v16 = *v15;
              while ( v16 != (__int64 **)v15 )
              {
                v17 = v6 + *((unsigned __int16 *)v16 + 24);
                if ( v17 < v6 )
                {
                  return (unsigned int)-1073741675;
                }
                v16 = (__int64 **)*v16;
                v6 = v17;
                v7 = 0;
              }
              goto LABEL_18;
            case 5:
              goto LABEL_13;
          }
          if ( *(_WORD *)(a1 + 48) != 6 )
          {
            if ( *(_WORD *)(a1 + 48) != 16 )
            {
              return (unsigned int)-1073741811;
            }
LABEL_13:
            v9 = (__int64 **)(a1 + 72);
            v10 = *v9;
            while ( v10 != (__int64 *)v9 )
            {
              v11 = v6 + *((_DWORD *)v10 + 12);
              if ( v11 < v6 )
              {
                return (unsigned int)-1073741675;
              }
              v10 = (__int64 *)*v10;
              v6 = v11;
              v7 = 0;
            }
          }
        }
LABEL_18:
        *a2 = v6;
        return v7;
      }
    }
  }
  return (unsigned int)-1073741675;
}
