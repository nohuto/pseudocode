/*
 * XREFs of SHCreateDefClassObject
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHCreateDefClassObject(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  _DWORD *v11; // rax

  *a2 = 0LL;
  v6 = *a1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( *a1 == *(_QWORD *)&IID_IClassFactory.Data1 )
  {
    v6 = a1[1] - *(_QWORD *)IID_IClassFactory.Data4;
  }
  if ( !v6 )
  {
    goto LABEL_7;
  }
  v9 = -2147467262;
  v10 = *a1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *a1 == *(_QWORD *)&IID_IUnknown.Data1 )
  {
    v10 = a1[1] - *(_QWORD *)IID_IUnknown.Data4;
  }
  if ( !v10 )
  {
LABEL_7:
    v11 = LocalAlloc(0x40u, 0x20uLL);
    if ( v11 )
    {
      v11[2] = 1;
      *(_QWORD *)v11 = &c_vtblAppUIClassFactory;
      v9 = 0;
      *((_QWORD *)v11 + 3) = a4;
      *((_QWORD *)v11 + 2) = a3;
      *a2 = v11;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v9;
}
