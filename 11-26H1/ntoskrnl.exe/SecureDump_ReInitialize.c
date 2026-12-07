/*
 * XREFs of SecureDump_ReInitialize
 * Callers:
 *     IoProvisionCrashDumpKey
 * Callees:
 *     BCryptCloseAlgorithmProvider
 *     BCryptDestroyKey
 *     ExFreePoolWithTag
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 *     SecureDump_ProvisionCrashDumpKey
 *     SecureDump_SymmetricEncryptionSetup
 */

__int64 __fastcall SecureDump_ReInitialize(__int64 a1, ULONG a2)
{
  ULONG v3; // edx
  int v4; // ebx

  if ( ForceDumpDisabled || !AllowCrashDump )
  {
    return 3221225473LL;
  }
  if ( (unsigned int)(SecureDmpEncryptionContext - 2) > 1 )
  {
    return 3221225860LL;
  }
  if ( !DWORD1(xmmword_140E66558) || !SecureDmpLoadCertificate )
  {
    return 3221225488LL;
  }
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
  v4 = SecureDump_ProvisionCrashDumpKey();
  if ( v4 < 0
    || (v4 = SecureDump_SymmetricEncryptionSetup(), v4 < 0)
    || (v4 = SecureDump_EncryptSymmetricKeyWithPublicKey(), v4 < 0) )
  {
    byte_140E66554 = 0;
    if ( hAlgorithm )
    {
      BCryptCloseAlgorithmProvider(hAlgorithm, v3);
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
  else
  {
    byte_140E66554 = 1;
    SecureDmpEncryptionContext = 2;
    dword_140E665A0 = (*(&dwFlags + 1) + pcbResult + 8279) & 0xFFFFF000;
  }
  return (unsigned int)v4;
}
