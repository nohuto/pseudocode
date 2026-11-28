/*
 * XREFs of IppFillDiscardReason @ 0x140102B00
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1400DCA70 (IppReceiveHeadersHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillDiscardReason(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( a2 == -1073741249 )
  {
    *(_DWORD *)(a1 + 304) = 4;
    goto LABEL_3;
  }
  if ( a2 == -1071513340 )
  {
    *(_DWORD *)(a1 + 304) = 9;
    *(_DWORD *)(a1 + 308) = 0;
  }
  else if ( a2 == 1073741862 )
  {
    *(_DWORD *)(a1 + 304) = 256;
    *(_DWORD *)(a1 + 308) = 0;
  }
  else
  {
    if ( a2 != -1073741250 )
    {
      if ( a2 == -1073741790 )
        *(_DWORD *)(a1 + 304) = 11;
      else
        *(_DWORD *)(a1 + 304) = 294;
      goto LABEL_3;
    }
    result = *(_QWORD *)(a1 + 200);
    *(_DWORD *)(a1 + 304) = 3;
    if ( *(__int64 **)(result + 40) != &Ipv6Global )
    {
LABEL_3:
      *(_DWORD *)(a1 + 308) = 0;
      return result;
    }
    result = _byteswap_ulong(*(unsigned __int16 *)(a1 + 290));
    *(_DWORD *)(a1 + 308) = result;
  }
  return result;
}
