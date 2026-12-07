/*
 * XREFs of ?GeneratePDEVUniqueUMPDHandle@@YAPEAUHDEV__@@XZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callees:
 *     <none>
 */

unsigned __int64 GeneratePDEVUniqueUMPDHandle(void)
{
  __int64 v0; // rcx
  __int64 v1; // r10
  __int64 v2; // r11
  unsigned __int64 v3; // rcx
  __int64 ***v4; // r9
  unsigned int i; // r8d
  __int64 **j; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = *(_QWORD *)(W32GetSessionState() + 88);
  v1 = *(_QWORD *)(v0 + 3952);
  v2 = *(_QWORD *)(v0 + 3944);
  do
  {
    do
    {
LABEL_2:
      v3 = __rdtsc();
    }
    while ( !v3 );
    v8[0] = v1;
    v4 = (__int64 ***)v8;
    v8[1] = v2;
    for ( i = 0; i < 2; ++i )
    {
      if ( !v3 )
      {
        goto LABEL_2;
      }
      for ( j = *v4; j; j = (__int64 **)*j )
      {
        if ( ((_DWORD)j[5] & 0x8000) != 0 && j[2] == (__int64 *)v3 )
        {
          v3 = 0LL;
          break;
        }
      }
      ++v4;
    }
  }
  while ( !v3 );
  return v3;
}
