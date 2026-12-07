/*
 * XREFs of ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z
 * Callers:
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z
 *     ?InitWithClassKey@CFTAssocInfo@@UEAAJPEAUHKEY__@@KPEBG@Z
 * Callees:
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFTAssocInfo::InitComplex(
        CFTAssocInfo *this,
        int a2,
        WCHAR *a3,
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
  {
    return (unsigned int)CFTAssocInfo::Init(this, a2, a3);
  }
  if ( a2 == 8 )
  {
    v7 = CFTAssocInfo::_ClassIDToProgID(this, a3, v14);
    if ( v7 >= 0 )
    {
      return (unsigned int)CFTAssocInfo::InitComplex(this, 2u, v14, a4, a5);
    }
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
                {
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
  }
  return (unsigned int)v7;
}
