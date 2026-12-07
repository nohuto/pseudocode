/*
 * XREFs of ?LongLongMult@@YAJ_J0PEA_J@Z
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall LongLongMult(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rcx
  __int128 v5; // rax

  v3 = 0;
  v5 = a1 * (__int128)a2;
  v4 = v5;
  *(_QWORD *)&v5 = -1LL;
  if ( v4 < 0 )
  {
    if ( *((_QWORD *)&v5 + 1) == -1LL )
    {
      goto LABEL_3;
    }
LABEL_6:
    v3 = -2147024362;
    goto LABEL_4;
  }
  if ( *((_QWORD *)&v5 + 1) )
  {
    goto LABEL_6;
  }
LABEL_3:
  *(_QWORD *)&v5 = v4;
LABEL_4:
  *a3 = v5;
  return v3;
}
