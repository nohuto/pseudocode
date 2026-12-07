/*
 * XREFs of PiDmGetObjectConstraintList
 * Callers:
 *     PiPnpRtlGetFilteredDeviceInterfaceList
 * Callees:
 *     PiDmGetObject
 *     PiDmListEnumObjectsWithCallback
 *     PiDmObjectRelease
 */

__int64 __fastcall PiDmGetObjectConstraintList(
        int a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        unsigned int a6,
        int *a7)
{
  int *v7; // rdi
  unsigned int v8; // r15d
  _WORD *v10; // rsi
  int Object; // eax
  int v13; // ebx
  int v14; // eax
  __int128 v16; // [rsp+20h] [rbp-20h] BYREF
  __int128 v17; // [rsp+30h] [rbp-10h]
  PVOID P; // [rsp+80h] [rbp+40h] BYREF

  v7 = a7;
  v8 = a6;
  v10 = a5;
  *a7 = 0;
  P = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( v8 )
  {
    *v10 = 0;
  }
  Object = PiDmGetObject(PiDmListDefs[5 * a1], a2, &P);
  v13 = Object;
  if ( Object < 0 )
  {
    if ( Object != -1073741772 )
    {
      goto LABEL_10;
    }
    v13 = 0;
  }
  else
  {
    *(_QWORD *)&v16 = PiDmCmObjectMatchCallback;
    *((_QWORD *)&v16 + 1) = a4;
    *(_QWORD *)&v17 = v10;
    *((_QWORD *)&v17 + 1) = v8;
    v13 = PiDmListEnumObjectsWithCallback(a1, (struct _KTHREAD *)P, (__int64)PiDmGetObjectListCallback, (__int64)&v16);
    if ( v13 < 0 )
    {
      goto LABEL_10;
    }
    *v7 = HIDWORD(v17);
  }
  v14 = *v7;
  if ( *v7 )
  {
    *v7 = v14 + 1;
    if ( v10 && v8 >= v14 + 1 )
    {
      v10[v14] = 0;
    }
    else
    {
      v13 = -1073741789;
    }
  }
LABEL_10:
  if ( P )
  {
    PiDmObjectRelease(P);
  }
  return (unsigned int)v13;
}
