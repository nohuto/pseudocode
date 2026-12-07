/*
 * XREFs of ?GreIsUMPD@@YA_NPEAUHDC__@@@Z
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

bool __fastcall GreIsUMPD(__int64 a1)
{
  bool v1; // bl
  _QWORD v3[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  v1 = 0;
  if ( v3[0] )
  {
    v1 = (*(_DWORD *)(*(_QWORD *)(v3[0] + 48LL) + 40LL) & 0x8000) != 0;
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v3);
  return v1;
}
