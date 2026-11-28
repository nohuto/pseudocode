/*
 * XREFs of ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18047D2C0
 * Callers:
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18047D2C0 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z @ 0x18047D3E0 (-InitComplex@CFTAssocInfo@@UEAAJKPEBGK0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Init@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x18047D2C0 (-Init@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x18047DCD0 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::Init(CFTAssocInfo *this, int a2, char *a3, unsigned int a4)
{
  unsigned int v5; // ebp
  __int64 v6; // rdx
  char *v7; // rcx
  __int64 v8; // rax
  unsigned __int16 v10[40]; // [rsp+20h] [rbp-78h] BYREF

  *((_DWORD *)this + 274) = a2;
  *((_WORD *)this + 550) = 0;
  *((_DWORD *)this + 405) = 0;
  v5 = -2147024809;
  if ( (a2 & 8) == 0 )
  {
    if ( a3 )
    {
      if ( !*(_WORD *)a3 || !a2 )
        return v5;
      if ( a2 != 1 || *(_WORD *)a3 == 46 )
      {
        v7 = (char *)this + 576;
        v6 = 260LL;
      }
      else
      {
        *((_WORD *)this + 288) = 46;
        v6 = 259LL;
        v7 = (char *)this + 578;
      }
      StringCchCopyW(v7, v6, a3);
    }
    else if ( a2 != 2 )
    {
      return v5;
    }
    v8 = *((_QWORD *)this + 1);
    v5 = 0;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0xFFFFFFFF80000000uLL;
    *((_DWORD *)this + 12) = 131103;
    (*(void (__fastcall **)(char *, char *, _QWORD))(v8 + 96))((char *)this + 8, (char *)this + 576, 0LL);
    return v5;
  }
  v5 = CFTAssocInfo::_ClassIDToProgID(this, (const unsigned __int16 *)a3, v10, a4);
  if ( (v5 & 0x80000000) == 0 )
    return (unsigned int)CFTAssocInfo::Init(this, 2u, v10);
  return v5;
}
