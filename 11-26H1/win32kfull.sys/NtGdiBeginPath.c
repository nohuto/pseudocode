/*
 * XREFs of NtGdiBeginPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?vDestroy@DC@@QEAAXXZ
 */

__int64 __fastcall NtGdiBeginPath(__int64 a1)
{
  DC *v1; // rcx
  unsigned int v2; // ebx
  int v4; // eax
  DC *v5[14]; // [rsp+20h] [rbp-F8h] BYREF
  _BYTE v6[8]; // [rsp+90h] [rbp-88h] BYREF
  __int64 *v7; // [rsp+98h] [rbp-80h]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  v1 = v5[0];
  v2 = 0;
  if ( v5[0] )
  {
    if ( *((_QWORD *)v5[0] + 25) )
    {
      v4 = *((_DWORD *)v5[0] + 62);
      if ( (v4 & 2) != 0 )
      {
        *((_DWORD *)v5[0] + 62) = v4 & 0xFFFFFFFD;
        v1 = v5[0];
      }
      DC::vDestroy(v1);
    }
    PATHMEMOBJ::PATHMEMOBJ((__int64)v6);
    if ( v7 )
    {
      DC::hpath((__int64)v5[0], *v7);
      v2 = 1;
      *((_DWORD *)v5[0] + 62) |= 1u;
    }
    else
    {
      EngSetLastError(8u);
    }
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v6);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return v2;
  }
  else
  {
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return 0LL;
  }
}
