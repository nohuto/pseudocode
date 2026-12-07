/*
 * XREFs of GreCreatePolyPolygonRgnInternal
 * Callers:
 *     NtGdiPolyPolyDraw
 * Callees:
 *     ??0PATHMEMOBJ@@QEAA@XZ
 *     ??1PATHMEMOBJ@@QEAA@XZ
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     bPolyPolygon
 */

struct HOBJ__ *__fastcall GreCreatePolyPolygonRgnInternal(
        struct _POINTL *a1,
        int *a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  struct HOBJ__ *v5; // rbx
  struct OBJECT *v11[2]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v13; // [rsp+48h] [rbp-80h]

  v5 = 0LL;
  if ( a4 - 1 <= 1 )
  {
    PATHMEMOBJ::PATHMEMOBJ((PATHMEMOBJ *)v12);
    if ( v13 )
    {
      if ( (unsigned int)bPolyPolygon((EPATHOBJ *)v12, (struct EXFORMOBJR *)&off_140251000, a1, a2, a3, a5) )
      {
        v11[0] = 0LL;
        RGNMEMOBJ::vCreate((RGNMEMOBJ *)v11, (struct EPATHOBJ *)v12, a4, 0LL);
        if ( v11[0] )
        {
          v5 = RGNOBJ::hrgnAssociate(v11);
          if ( !v5 )
          {
            RGNOBJ::vDeleteRGNOBJ((RGNOBJ *)v11);
          }
        }
      }
    }
    PATHMEMOBJ::~PATHMEMOBJ((PATHMEMOBJ *)v12);
  }
  return v5;
}
