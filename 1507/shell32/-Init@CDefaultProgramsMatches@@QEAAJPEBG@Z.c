/*
 * XREFs of ?Init@CDefaultProgramsMatches@@QEAAJPEBG@Z @ 0x180004218
 * Callers:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180002E88 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefaultProgramsMatches::Init(CDefaultProgramsMatches *this, const unsigned __int16 *a2)
{
  int v3; // ebx
  LSTATUS Key; // eax
  int v5; // esi
  _DWORD *v6; // rbp
  _DWORD *v7; // r14
  LSTATUS InfoKeyW; // eax
  void *v9; // rcx
  __int64 v10; // r8
  void *v11; // rcx
  LPWSTR v12; // rax
  void *v13; // rbp
  void *v15; // [rsp+60h] [rbp-48h] BYREF
  void *v16; // [rsp+68h] [rbp-40h] BYREF
  LPWSTR ppwsz; // [rsp+70h] [rbp-38h] BYREF

  v3 = SHStrDupW(a2, &ppwsz);
  if ( v3 < 0 )
    goto LABEL_15;
  Key = RegCreateKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\RegisteredApplications",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)this + 5,
          0LL);
  v3 = Key;
  if ( Key > 0 )
    v3 = (unsigned __int16)Key | 0x80070000;
  v5 = 1;
  if ( v3 >= 0 )
  {
    v6 = (_DWORD *)((char *)this + 28);
    v7 = (_DWORD *)((char *)this + 24);
    InfoKeyW = RegQueryInfoKeyW(
                 *((HKEY *)this + 5),
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 0LL,
                 (LPDWORD)this + 9,
                 (LPDWORD)this + 6,
                 (LPDWORD)this + 7,
                 0LL,
                 0LL);
    v3 = InfoKeyW;
    if ( InfoKeyW > 0 )
      v3 = (unsigned __int16)InfoKeyW | 0x80070000;
    if ( v3 >= 0 )
    {
      v10 = (unsigned int)++*v7;
      *v6 += 2;
      v3 = CTCoAllocPolicy::Alloc(v9, 1u, 2 * v10, &v15);
      if ( v3 >= 0 )
      {
        v3 = CTCoAllocPolicy::Alloc(v11, 1u, (unsigned int)*v6, &v16);
        if ( v3 < 0 )
        {
          v13 = v15;
        }
        else
        {
          v12 = ppwsz;
          v3 = 0;
          ppwsz = 0LL;
          v13 = 0LL;
          *(_QWORD *)this = v12;
          *((_QWORD *)this + 1) = v15;
          *((_QWORD *)this + 2) = v16;
          CoTaskMemFree(0LL);
        }
        CoTaskMemFree(v13);
      }
    }
  }
  CoTaskMemFree(ppwsz);
  if ( v3 < 0 )
LABEL_15:
    v5 = 0;
  *((_DWORD *)this + 12) = v5;
  return (unsigned int)v3;
}
