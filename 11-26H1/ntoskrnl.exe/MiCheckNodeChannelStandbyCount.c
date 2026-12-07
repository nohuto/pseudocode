/*
 * XREFs of MiCheckNodeChannelStandbyCount
 * Callers:
 *     MiGetPage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiCheckNodeChannelStandbyCount(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r11
  char v4; // r9
  unsigned __int8 v5; // r8
  unsigned int i; // r10d

  v3 = *(_QWORD *)(a1 + 16) + 56320LL * a2;
  if ( (*(_DWORD *)(v3 + 14096) & 1) != 0 )
  {
    v4 = a3 + 1;
  }
  else
  {
    v4 = byte_140E2DAD8;
  }
  v5 = (*(_DWORD *)(v3 + 14096) & 1) != 0 ? a3 : 0;
LABEL_4:
  if ( v5 == v4 )
  {
    return 0LL;
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 8 )
    {
      ++v5;
      goto LABEL_4;
    }
    if ( *(_QWORD *)(88LL * i + v3 + 704LL * v5 + 4176) )
    {
      break;
    }
  }
  return v5 != (unsigned __int8)v4;
}
