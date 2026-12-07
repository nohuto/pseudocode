/*
 * XREFs of ?GetRepresentationWindowData@CWindowData@@QEAAPEAV1@W4WindowRepresentationType@@@Z
 * Callers:
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 * Callees:
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 */

CWindowData *__fastcall CWindowData::GetRepresentationWindowData(CWindowData *a1, int a2)
{
  __int64 v2; // rbx
  int v4; // edx
  int v5; // edx
  __int64 v6; // rax
  __int64 v7; // rax

  v2 = 0LL;
  v4 = a2 - 1;
  if ( !v4 )
  {
    return a1;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v7 = *((_QWORD *)a1 + 60);
    if ( v7 )
    {
      return *(CWindowData **)(v7 + 32);
    }
    return a1;
  }
  if ( v5 == 1 )
  {
    if ( !CWindowData::IsImmersiveWindow(a1) )
    {
      v6 = *((_QWORD *)a1 + 61);
      if ( v6 )
      {
        return *(CWindowData **)(v6 + 80);
      }
    }
    return a1;
  }
  return (CWindowData *)v2;
}
