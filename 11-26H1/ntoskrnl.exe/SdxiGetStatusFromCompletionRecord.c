/*
 * XREFs of SdxiGetStatusFromCompletionRecord
 * Callers:
 *     AccelpSdxiInternalOperationHandler
 * Callees:
 *     <none>
 */

__int64 __fastcall SdxiGetStatusFromCompletionRecord(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v4; // ecx
  char v6; // [rsp+10h] [rbp+10h]

  v2 = *(_DWORD *)(a2 + 8);
  if ( *(_QWORD *)a2 )
  {
    if ( v2 >= 0 )
    {
      v6 = 1;
      goto LABEL_7;
    }
  }
  else if ( v2 >= 0 )
  {
    v6 = 0;
    goto LABEL_7;
  }
  v6 = 2;
LABEL_7:
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      return (unsigned int)-1073741823;
    }
    v4 = 0;
    if ( (*(_DWORD *)a1 & 0x7FF0000) == 0x60000
      && *(_BYTE *)(a1 + 1) == 2
      && (*(_DWORD *)(a2 + 24) || *(_DWORD *)(a2 + 28)) )
    {
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    return 259;
  }
  return v4;
}
