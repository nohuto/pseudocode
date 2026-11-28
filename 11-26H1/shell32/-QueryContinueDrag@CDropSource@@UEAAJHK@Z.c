/*
 * XREFs of ?QueryContinueDrag@CDropSource@@UEAAJHK@Z @ 0x18003D0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18003DA18 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 */

__int64 __fastcall CDropSource::QueryContinueDrag(CDropSource *this, int a2, int a3)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( a2 )
    goto LABEL_6;
  v3 = *((_DWORD *)this + 3);
  if ( !v3 )
  {
    v3 = a3 & 0x13;
    *((_DWORD *)this + 3) = v3;
  }
  if ( (v3 & a3) == 0 )
  {
    v4 = 262400;
    goto LABEL_7;
  }
  v4 = 0;
  if ( v3 != (a3 & 0x13) )
  {
LABEL_6:
    v4 = 262401;
LABEL_7:
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 2), (unsigned __int16)word_180723EE4, 0);
  }
  return v4;
}
