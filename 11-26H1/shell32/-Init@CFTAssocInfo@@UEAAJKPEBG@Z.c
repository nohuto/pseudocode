/*
 * XREFs of ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805BC8C0
 * Callers:
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805BC8C0 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x1805BC9D0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x1801D5B04 (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805BC8C0 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1805BD394 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

int __fastcall CFTAssocInfo::Init(CFTAssocInfo *this, int a2, unsigned __int16 *a3)
{
  int result; // eax
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // [rsp+28h] [rbp-80h]
  unsigned int v8; // [rsp+30h] [rbp-78h]
  unsigned __int16 v9[40]; // [rsp+40h] [rbp-68h] BYREF

  *((_DWORD *)this + 274) = a2;
  *((_WORD *)this + 550) = 0;
  *((_DWORD *)this + 405) = 0;
  if ( (a2 & 8) != 0 )
  {
    result = CFTAssocInfo::_ClassIDToProgID(this, a3, v9, (unsigned int)a3);
    if ( result >= 0 )
      return CFTAssocInfo::Init(this, 2u, v9);
    return result;
  }
  if ( !a3 && a2 == 2 )
  {
LABEL_14:
    CRegSupport::RSInitRoot(
      (CFTAssocInfo *)((char *)this + 8),
      HKEY_CLASSES_ROOT,
      (const unsigned __int16 *)this + 288,
      0LL,
      0x2001Fu,
      v7,
      v8);
    return 0;
  }
  result = -2147024809;
  if ( a3 && *a3 && a2 )
  {
    if ( a2 != 1 || *a3 == 46 )
    {
      v5 = 260LL;
      v6 = 576LL;
    }
    else
    {
      *((_WORD *)this + 288) = 46;
      v5 = 259LL;
      v6 = 578LL;
    }
    StringCchCopyW((unsigned __int16 *)((char *)this + v6), v5, a3);
    goto LABEL_14;
  }
  return result;
}
