/*
 * XREFs of ?ndisPcwMatchInstance@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ndisPcwGetReferencesForConsumer@@YAJW4_NDIS_COUNTER_SET_ID@@PEAU_PCW_COUNTER_INFORMATION@@PEAU_NDIS_PCW_CONSUMER_BLOCK@@@Z
 * Callees:
 *     ?ndisPcwGetInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_UNICODE_STRING@@@Z
 *     ?ndisWildCardStringMatch@@YAEPEBU_UNICODE_STRING@@0E@Z
 *     __security_check_cookie
 */

bool __fastcall ndisPcwMatchInstance(
        struct _NDIS_MINIPORT_BLOCK *a1,
        const wchar_t *a2,
        const struct _UNICODE_STRING *a3)
{
  int v4; // edi
  char v6; // r8
  char v7; // r8
  char v8; // r8
  struct _UNICODE_STRING v10; // [rsp+20h] [rbp-248h] BYREF
  char v11; // [rsp+30h] [rbp-238h] BYREF

  *(_QWORD *)&v10.Length = 33685504LL;
  v4 = (int)a2;
  v10.Buffer = (wchar_t *)&v11;
  if ( ndisPcwGetInstanceName(a1, a2, &v10) >= 0 )
  {
    if ( ndisWildCardStringMatch(a3, &v10, v6) )
    {
      return 1;
    }
    if ( !v4 )
    {
      v10.Length = 0;
      if ( ndisPcwGetInstanceName(a1, (const wchar_t *)0xFFF, &v10) >= 0 )
      {
        if ( !ndisWildCardStringMatch(a3, &v10, v7) )
        {
          v10.Length = 0;
          if ( ndisPcwGetInstanceName(0LL, (const wchar_t *)0xFFFFFFFELL, &v10) >= 0 )
          {
            return ndisWildCardStringMatch(a3, &v10, v8) != 0;
          }
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}
