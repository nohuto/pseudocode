/*
 * XREFs of ?QueryContinueDrag@CDropSource@@UEAAJHK@Z @ 0x18022FDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18022F6FC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 */

__int64 __fastcall CDropSource::QueryContinueDrag(CDropSource *this, int a2, int a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( a2 )
    goto LABEL_7;
  if ( !*((_DWORD *)this + 3) )
    *((_DWORD *)this + 3) = a3 & 0x13;
  if ( (a3 & *((_DWORD *)this + 3)) == 0 )
  {
    v3 = 262400;
LABEL_8:
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 2), (unsigned __int16)word_1807125B4, 0);
    return v3;
  }
  if ( *((_DWORD *)this + 3) != (a3 & 0x13) )
  {
LABEL_7:
    v3 = 262401;
    goto LABEL_8;
  }
  return v3;
}
