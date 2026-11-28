/*
 * XREFs of ?_IsMultiLineFormat@CUserNameFormat@@AEAA_NPEAUHINSTANCE__@@_N@Z @ 0x18055659C
 * Callers:
 *     ?FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z @ 0x180556380 (-FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18053BC98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

bool __fastcall CUserNameFormat::_IsMultiLineFormat(CUserNameFormat *this, HINSTANCE a2, unsigned __int16 a3)
{
  bool v3; // bl
  LPCWCH lpString2; // [rsp+40h] [rbp+8h] BYREF

  LOBYTE(a3) = -(char)a3;
  lpString2 = 0LL;
  v3 = 1;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              a2,
              1003 - (unsigned int)((_BYTE)a3 != 0),
              a3,
              (__int64 (__fastcall *)(__int64, size_t, void **))ResourceStringAllocCopyExCoAlloc,
              0LL,
              &lpString2) >= 0 )
    v3 = CompareStringOrdinal(L"%1 %2", -1, lpString2, -1, 1) == 2;
  CoTaskMemFree((LPVOID)lpString2);
  return v3;
}
