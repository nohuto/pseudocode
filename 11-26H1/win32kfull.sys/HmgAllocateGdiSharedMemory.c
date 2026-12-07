/*
 * XREFs of HmgAllocateGdiSharedMemory
 * Callers:
 *     <none>
 * Callees:
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ?Map@MapViewOfSectionObj@Gre@@QEAA_NPEAXW4MapKind@12@_K@Z
 */

__int64 __fastcall HmgAllocateGdiSharedMemory(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  Gre::Base *v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+70h] [rbp+10h] BYREF
  __int64 v16; // [rsp+78h] [rbp+18h] BYREF

  v4 = 0;
  v16 = 1573528LL;
  LOBYTE(a4) = 1;
  Gre::SectionObj::SectionObj((__int64)&v15, 0LL, (__int64)&v16, a4, 0LL);
  if ( v15 )
  {
    v7 = Gre::Base::Globals(v5);
    v10 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    v13 = 0LL;
    v14 = 6;
    if ( (unsigned __int8)Gre::MapViewOfSectionObj::Map((__int64)&v10, v15, 3LL, 0LL) )
    {
      v8 = v15;
      v15 = 0LL;
      *((_QWORD *)v7 + 284) = v8;
      v9 = v12;
      v12 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v13 = 0LL;
      v4 = 1;
      v14 = 6;
      *((_QWORD *)v7 + 232) = v9;
    }
    Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v10);
    Gre::SectionObj::~SectionObj((__int64)&v15);
    return v4;
  }
  else
  {
    Gre::SectionObj::~SectionObj((__int64)&v15);
    return 0LL;
  }
}
