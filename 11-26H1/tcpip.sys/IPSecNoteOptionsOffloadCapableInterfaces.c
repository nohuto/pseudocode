/*
 * XREFs of IPSecNoteOptionsOffloadCapableInterfaces
 * Callers:
 *     IPSecSetOffloadInterfaceParams
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IPSecNoteOptionsOffloadCapableInterfaces(_DWORD *a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // r9
  unsigned __int64 result; // rax

  v3 = 0LL;
  if ( !a1 )
  {
    goto LABEL_11;
  }
  result = (unsigned int)a1[52];
  if ( (result & 1) == 0 )
  {
    goto LABEL_11;
  }
  if ( a1[20] != 1 )
  {
    if ( a1[20] != 2 )
    {
      goto LABEL_11;
    }
    v3 = a1 + 22;
LABEL_8:
    if ( !v3 || !v3[5] )
    {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  result = (unsigned __int64)(a1 + 22);
  if ( a1 == (_DWORD *)-88LL )
  {
    goto LABEL_11;
  }
  if ( !a1[25] )
  {
    goto LABEL_8;
  }
LABEL_10:
  _InterlockedDecrement(&gIPSecNumV4OptionsIf);
LABEL_11:
  if ( a2 && *(_DWORD *)(a2 + 12) || a3 && a3[5] )
  {
    _InterlockedIncrement(&gIPSecNumV4OptionsIf);
  }
  if ( v3 && v3[4] && v3[6] )
  {
    _InterlockedDecrement(&gIPSecNumV6ExtHeadersIf);
  }
  if ( a3 && a3[4] )
  {
    if ( a3[6] )
    {
      _InterlockedIncrement(&gIPSecNumV6ExtHeadersIf);
    }
  }
  return result;
}
