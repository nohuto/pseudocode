/*
 * XREFs of NtGdiForceUFIMapping
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 */

__int64 __fastcall NtGdiForceUFIMapping(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  _QWORD v5[15]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v6; // [rsp+B8h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 0LL;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( !v5[0] )
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return 0LL;
  }
  v6 = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v6, 8LL, a2, 8LL, 1LL);
  v4 = v5[0];
  *(_QWORD *)(v5[0] + 256LL) = v6;
  *(_DWORD *)(v4 + 252) |= 4u;
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return 1LL;
}
