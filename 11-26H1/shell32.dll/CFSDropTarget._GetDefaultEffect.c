/*
 * XREFs of ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z
 * Callers:
 *     ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 *     ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 *     ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?EffectFromFileType@@YAKPEAUIDataObject@@@Z
 */

__int64 __fastcall CFSDropTarget::_GetDefaultEffect(CFSDropTarget *this, char a2, int a3, int a4, unsigned int a5)
{
  int v5; // edx
  struct IDataObject *v9; // rcx
  int v11; // eax

  v5 = a2 & 0x2C;
  switch ( v5 )
  {
    case 8:
      goto LABEL_9;
    case 4:
LABEL_14:
      a5 = 2;
      return a3 & a5;
    case 12:
    case 32:
      goto LABEL_13;
  }
  v9 = (struct IDataObject *)*((_QWORD *)this + 8);
  if ( v9 )
  {
    v11 = a4 & DataObj_GetDWORD(v9, word_180723EDC, 0);
    if ( v11 || (v11 = a4 & EffectFromFileType(*((struct IDataObject **)this + 8))) != 0 )
    {
      if ( (v11 & 2) == 0 )
      {
        if ( (v11 & 1) == 0 )
        {
          if ( (v11 & 4) == 0 )
          {
            return a3 & a5;
          }
LABEL_13:
          a5 = 4;
          return a3 & a5;
        }
LABEL_9:
        a5 = 1;
        return a3 & a5;
      }
      goto LABEL_14;
    }
  }
  return a3 & a5;
}
