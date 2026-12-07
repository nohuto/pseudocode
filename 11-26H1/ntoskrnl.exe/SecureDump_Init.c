/*
 * XREFs of SecureDump_Init
 * Callers:
 *     IopInitCrashDumpDuringSysInit
 * Callees:
 *     BCryptCloseAlgorithmProvider
 *     BCryptDestroyKey
 *     ExFreePoolWithTag
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 *     SecureDump_SymmetricEncryptionSetup
 */

__int64 __fastcall SecureDump_Init(__int64 a1, ULONG a2)
{
  int v2; // edi

  if ( SecureDmpEncryptionContext == 1 )
  {
    if ( !DWORD1(xmmword_140E66558) )
    {
      byte_140E66554 = 0;
      goto LABEL_7;
    }
    byte_140E66554 = 1;
    v2 = SecureDump_SymmetricEncryptionSetup();
    if ( v2 >= 0 )
    {
      v2 = SecureDump_EncryptSymmetricKeyWithPublicKey();
      if ( v2 >= 0 )
      {
        dword_140E665A0 = (*(&dwFlags + 1) + pcbResult + 8279) & 0xFFFFF000;
LABEL_7:
        SecureDmpEncryptionContext = 2;
        return 0LL;
      }
    }
  }
  else
  {
    v2 = 0;
  }
  switch ( SecureDmpEncryptionContext )
  {
    case 3:
      v2 = -1073741823;
      break;
    case 2:
      return 0LL;
    case 0:
      return 3221225488LL;
    default:
      if ( v2 < 0 )
      {
        byte_140E66554 = 0;
        if ( hAlgorithm )
        {
          BCryptCloseAlgorithmProvider(hAlgorithm, a2);
          hAlgorithm = 0LL;
        }
        if ( hObject )
        {
          BCryptDestroyKey(hObject);
          hObject = 0LL;
        }
        if ( qword_140E66578 )
        {
          ExFreePoolWithTag(qword_140E66578, 0);
          qword_140E66578 = 0LL;
        }
        if ( *((_QWORD *)&dwFlags + 1) )
        {
          ExFreePoolWithTag(*((PVOID *)&dwFlags + 1), 0);
          *((_QWORD *)&dwFlags + 1) = 0LL;
        }
        if ( *((_QWORD *)&xmmword_140E66558 + 1) )
        {
          ExFreePoolWithTag(*((PVOID *)&xmmword_140E66558 + 1), 0);
          *((_QWORD *)&xmmword_140E66558 + 1) = 0LL;
        }
        SecureDmpEncryptionContext = 3;
      }
      break;
  }
  return (unsigned int)v2;
}
