/*
 * XREFs of ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EK@Z
 * Callers:
 *     ?hCreate@COLORTRANSFORMOBJ@@QEAAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     EngCreateDriverObj
 *     NtGdiCreateServerMetaFile
 * Callees:
 *     <none>
 */

struct HOBJ__ *__fastcall HmgInsertObjectHelper::Insert(
        HmgInsertObjectHelper *this,
        struct Gre::Base::SESSION_GLOBALS *a2,
        struct OBJECT *a3,
        __int64 a4,
        unsigned int a5)
{
  struct HOBJ__ *result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 4) )
  {
    if ( (a5 & 1) != 0 )
    {
      *((_BYTE *)this + 40) = 1;
    }
    result = (struct HOBJ__ *)HmgInsertObjectInternal((__int64)a2, (__int64)a3, a5 | 1, a4);
    if ( result )
    {
      *((_QWORD *)this + 4) = a3;
    }
  }
  return result;
}
