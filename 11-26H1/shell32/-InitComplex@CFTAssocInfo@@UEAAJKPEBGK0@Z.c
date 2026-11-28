/*
 * XREFs of ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805BC9D0
 * Callers:
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805BC9D0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z @ 0x1805BCB70 (-InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x1801D5B04 (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805BC8C0 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805BC9D0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1805BD394 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::InitComplex(
        CFTAssocInfo *this,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int v7; // ebx
  int v9; // r10d
  unsigned __int16 *v10; // r11
  unsigned int v12; // [rsp+28h] [rbp-180h]
  unsigned int v13; // [rsp+30h] [rbp-178h]
  unsigned __int16 v14[40]; // [rsp+40h] [rbp-168h] BYREF
  unsigned __int16 v15[112]; // [rsp+90h] [rbp-118h] BYREF

  if ( !a5 || !*a5 || !a4 )
    return (unsigned int)CFTAssocInfo::Init(this, a2, a3);
  if ( a2 == 8 )
  {
    v7 = CFTAssocInfo::_ClassIDToProgID(this, a3, v14, a4);
    if ( v7 >= 0 )
      return (unsigned int)CFTAssocInfo::InitComplex(this, 2u, v14, a4, a5);
  }
  else
  {
    v7 = -2147024809;
    if ( a3 )
    {
      if ( *a3 )
      {
        if ( a2 )
        {
          v7 = StringCchCopyW((unsigned __int16 *)this + 288, 0x104uLL, a3);
          if ( v7 >= 0 )
          {
            *((_DWORD *)this + 274) = v9;
            v7 = StringCchCopyW((unsigned __int16 *)this + 550, 0x104uLL, a5);
            if ( v7 >= 0 )
            {
              *((_DWORD *)this + 405) = a4;
              v7 = StringCchCopyW(v15, 0x27uLL, v10);
              if ( v7 >= 0 )
              {
                v7 = StringCchCatW(v15, 109LL, L"\\shell");
                if ( v7 >= 0 )
                  CRegSupport::RSInitRoot(
                    (CFTAssocInfo *)((char *)this + 8),
                    HKEY_CLASSES_ROOT,
                    v15,
                    (const unsigned __int16 *)this + 550,
                    0x2001Fu,
                    v12,
                    v13);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
