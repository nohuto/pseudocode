/*
 * XREFs of ?Init@CFTAssocInfo@@UEAAJKPEBG@Z
 * Callers:
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z
 * Callees:
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFTAssocInfo::Init(CFTAssocInfo *this, int a2, WCHAR *a3)
{
  __int64 result; // rax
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
    result = CFTAssocInfo::_ClassIDToProgID(this, a3, v9);
    if ( (int)result >= 0 )
    {
      return CFTAssocInfo::Init(this, 2u, v9);
    }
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
    return 0LL;
  }
  result = 2147942487LL;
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
