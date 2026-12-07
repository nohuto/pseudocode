/*
 * XREFs of ?GetVerticalAlignment@CQuickConnectExperienceManager@@AEAAHHAEBUtagRECT@@@Z
 * Callers:
 *     ?FinalizeWindowPosition@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuickConnectExperienceManager::GetVerticalAlignment(
        CQuickConnectExperienceManager *this,
        int a2,
        const struct tagRECT *a3)
{
  unsigned int v3; // r9d
  float *v4; // r10

  v3 = *((_DWORD *)this + 101);
  v4 = (float *)((char *)this + 356);
  if ( v3 == *((_DWORD *)this + 103) )
  {
    v3 = (int)*v4;
  }
  if ( (signed int)(v3 + a2) > a3->bottom )
  {
    return (unsigned int)(int)(float)((float)(*((float *)this + 91) + *v4) - (float)a2);
  }
  return v3;
}
