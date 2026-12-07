/*
 * XREFs of NtGdiCreateServerMetaFile
 * Callers:
 *     <none>
 * Callees:
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EK@Z
 */

__int64 __fastcall NtGdiCreateServerMetaFile(Gre::Base *a1, unsigned int a2, __int64 a3, int a4, int a5, int a6)
{
  __int64 v8; // rdi
  int v9; // r14d
  struct Gre::Base::SESSION_GLOBALS *v10; // r12
  _DWORD *Object; // rax
  __int64 v12; // rbx
  __int64 v13; // r9
  __int64 result; // rax
  _BYTE v15[56]; // [rsp+38h] [rbp-50h] BYREF

  v8 = a2;
  v9 = (int)a1;
  if ( (_DWORD)a1 != 1480934989 && (_DWORD)a1 != 1599096397 )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  if ( a2 > 0xFFFFFFCF )
  {
    return 0LL;
  }
  if ( (unsigned __int64)a2 + 48 > 0x2710000 )
  {
    return 0LL;
  }
  v10 = Gre::Base::Globals(a1);
  Object = (_DWORD *)AllocateObject((__int64)v10, (unsigned int)(v8 + 48), 21LL);
  v12 = (__int64)Object;
  if ( !Object )
  {
    return 0LL;
  }
  Object[6] = v9;
  Object[7] = a4;
  Object[8] = a5;
  Object[9] = a6;
  Object[10] = v8;
  HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v15);
  LOBYTE(v13) = 21;
  if ( !HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v15, v10, (struct OBJECT *)v12, v13, 9u) )
  {
    FreeObject((__int64)v10, v12, 21LL);
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v15);
    return 0LL;
  }
  HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v15);
  if ( (_DWORD)v8 )
  {
    GreProbeAndReadFromUntrustedVa(v12 + 44, v8, a3, v8, 1LL);
  }
  result = *(_QWORD *)v12;
  _InterlockedDecrement16((volatile signed __int16 *)(v12 + 12));
  return result;
}
