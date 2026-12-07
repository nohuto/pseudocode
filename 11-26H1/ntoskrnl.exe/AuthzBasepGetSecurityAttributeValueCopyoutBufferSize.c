/*
 * XREFs of AuthzBasepGetSecurityAttributeValueCopyoutBufferSize
 * Callers:
 *     AuthzBasepQuerySecurityAttributesToken
 *     SepInternalQuerySecurityAttributesTokenEx
 * Callees:
 *     <none>
 */

__int64 __fastcall AuthzBasepGetSecurityAttributeValueCopyoutBufferSize(__int64 a1, unsigned __int64 *a2)
{
  int v2; // eax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned int v6; // r8d
  unsigned __int64 v7; // rax
  unsigned __int64 v9; // r9
  __int64 *v10; // rdx
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r9
  __int64 *v13; // rdx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r9
  __int64 *v16; // rdx
  unsigned __int64 v17; // r9

  v2 = *(unsigned __int16 *)(a1 + 48);
  v4 = *a2;
  if ( v2 != 6 )
  {
    switch ( v2 )
    {
      case 3:
        v9 = (v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v9 >= v4 )
        {
          v6 = 0;
          if ( is_mul_ok(0x10uLL, *(unsigned int *)(a1 + 60)) )
          {
            v7 = v9 + 16LL * *(unsigned int *)(a1 + 60);
            if ( v7 >= v9 )
            {
              v10 = *(__int64 **)(a1 + 72);
              while ( v10 != (__int64 *)(a1 + 72) )
              {
                v11 = v7 + *((unsigned __int16 *)v10 + 20);
                if ( v11 < v7 )
                {
                  return (unsigned int)-1073741675;
                }
                v10 = (__int64 *)*v10;
                v7 = v11;
              }
              goto LABEL_5;
            }
          }
        }
        break;
      case 1:
      case 2:
        goto LABEL_2;
      case 4:
        v15 = (v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v15 >= v4 )
        {
          v6 = 0;
          if ( is_mul_ok(0x18uLL, *(unsigned int *)(a1 + 60)) )
          {
            v7 = v15 + 24LL * *(unsigned int *)(a1 + 60);
            if ( v7 >= v15 )
            {
              v16 = *(__int64 **)(a1 + 72);
              while ( v16 != (__int64 *)(a1 + 72) )
              {
                v17 = v7 + *((unsigned __int16 *)v16 + 24);
                if ( v17 < v7 )
                {
                  return (unsigned int)-1073741675;
                }
                v16 = (__int64 *)*v16;
                v7 = v17;
              }
              goto LABEL_5;
            }
          }
        }
        break;
      case 5:
      case 16:
        v12 = (v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v12 >= v4 )
        {
          v6 = 0;
          if ( is_mul_ok(0x10uLL, *(unsigned int *)(a1 + 60)) )
          {
            v7 = v12 + 16LL * *(unsigned int *)(a1 + 60);
            if ( v7 >= v12 )
            {
              v13 = *(__int64 **)(a1 + 72);
              while ( v13 != (__int64 *)(a1 + 72) )
              {
                v14 = v7 + *((unsigned int *)v13 + 12);
                if ( v14 < v7 )
                {
                  return (unsigned int)-1073741675;
                }
                v13 = (__int64 *)*v13;
                v7 = v14;
              }
              goto LABEL_5;
            }
          }
        }
        break;
      default:
        return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741675;
  }
LABEL_2:
  v5 = (v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( v5 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  v6 = 0;
  if ( !is_mul_ok(8uLL, *(unsigned int *)(a1 + 60)) )
  {
    return (unsigned int)-1073741675;
  }
  v7 = v5 + 8LL * *(unsigned int *)(a1 + 60);
  if ( v7 < v5 )
  {
    return (unsigned int)-1073741675;
  }
LABEL_5:
  *a2 = v7;
  return v6;
}
