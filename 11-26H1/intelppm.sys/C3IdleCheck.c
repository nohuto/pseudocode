/*
 * XREFs of C3IdleCheck
 * Callers:
 *     <none>
 * Callees:
 *     ReadGenAddr
 *     WriteGenAddr
 */

__int64 C3IdleCheck()
{
  unsigned __int8 GenAddr; // r10
  unsigned __int8 v1; // al
  unsigned int v2; // r11d

  GenAddr = ReadGenAddr((unsigned __int8 *)&dword_1400192A4);
  v1 = 0;
  if ( qword_1400192B4 )
  {
    v1 = ReadGenAddr((unsigned __int8 *)&dword_1400192B0);
  }
  if ( ((GenAddr | v1) & 0x10) == 0 )
  {
    return 0LL;
  }
  WriteGenAddr((unsigned __int8 *)&dword_1400192A4, 0x10uLL);
  if ( qword_1400192B4 )
  {
    WriteGenAddr((unsigned __int8 *)&dword_1400192B0, v2);
  }
  return 3221225473LL;
}
