/*
 * XREFs of NtGdiAngleArc
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepAngleArc@@YAHAEAVXDCOBJ@@HHKMM@Z
 */

__int64 __fastcall NtGdiAngleArc(__int64 a1, int a2, LONG a3, int a4, unsigned int a5, unsigned int a6)
{
  unsigned int v9; // ebx
  unsigned int v11; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v12[3]; // [rsp+34h] [rbp-84h] BYREF
  _QWORD v13[14]; // [rsp+40h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v13, a1);
  v9 = 0;
  if ( v13[0] )
  {
    v12[0] = 0;
    v11 = 0;
    if ( (unsigned __int8)GrepConvertDwordToFloat(a5, (__int64)v12)
      && (unsigned __int8)GrepConvertDwordToFloat(a6, (__int64)&v11) )
    {
      v9 = GrepAngleArc((struct XDCOBJ *)v13, a2, a3, a4, v12[0], v11);
    }
  }
  else
  {
    EngSetLastError(6u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v13);
  return v9;
}
