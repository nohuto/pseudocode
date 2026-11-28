/*
 * XREFs of EfsInitDes @ 0x140058DEC
 * Callers:
 *     EfsInitialization @ 0x140117ED0 (EfsInitialization.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfsInitDes(BCRYPT_ALG_HANDLE *a1, _DWORD *a2, BCRYPT_ALG_HANDLE *a3, _DWORD *a4)
{
  NTSTATUS Property; // ebx
  ULONG pcbResult; // [rsp+30h] [rbp-20h] BYREF
  UCHAR pbOutput[4]; // [rsp+34h] [rbp-1Ch] BYREF
  UCHAR v12[8]; // [rsp+38h] [rbp-18h] BYREF
  BCRYPT_ALG_HANDLE phAlgorithm; // [rsp+40h] [rbp-10h] BYREF
  BCRYPT_ALG_HANDLE hObject; // [rsp+48h] [rbp-8h] BYREF

  phAlgorithm = 0LL;
  *(_DWORD *)pbOutput = 0;
  hObject = 0LL;
  *(_DWORD *)v12 = 0;
  pcbResult = 0;
  Property = BCryptOpenAlgorithmProvider(&phAlgorithm, L"DES", 0LL, 0);
  if ( Property < 0
    || (Property = BCryptSetProperty(phAlgorithm, L"ChainingMode", (PUCHAR)L"ChainingModeECB", 0x20u, 0), Property < 0)
    || (Property = BCryptGetProperty(phAlgorithm, L"ObjectLength", pbOutput, 4u, &pcbResult, 0), Property < 0)
    || (Property = BCryptOpenAlgorithmProvider(&hObject, L"DESX", 0LL, 0), Property < 0)
    || (Property = BCryptSetProperty(hObject, L"ChainingMode", (PUCHAR)L"ChainingModeECB", 0x20u, 0), Property < 0)
    || (Property = BCryptGetProperty(hObject, L"ObjectLength", v12, 4u, &pcbResult, 0), Property < 0) )
  {
    if ( phAlgorithm )
      BCryptCloseAlgorithmProvider(phAlgorithm, 0);
    if ( hObject )
      BCryptCloseAlgorithmProvider(hObject, 0);
  }
  else
  {
    *a1 = phAlgorithm;
    *a2 = *(_DWORD *)pbOutput;
    *a3 = hObject;
    *a4 = *(_DWORD *)v12;
  }
  return (unsigned int)Property;
}
