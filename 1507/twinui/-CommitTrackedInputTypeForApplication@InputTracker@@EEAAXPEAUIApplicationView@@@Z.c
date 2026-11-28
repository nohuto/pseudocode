/*
 * XREFs of ?CommitTrackedInputTypeForApplication@InputTracker@@EEAAXPEAUIApplicationView@@@Z @ 0x18049F3D0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 */

void __fastcall InputTracker::CommitTrackedInputTypeForApplication(InputTracker *this, struct IApplicationView *a2)
{
  int v3; // eax

  if ( (unsigned int)SHIsSameObject(a2, *((CMultitaskingViewElementBase **)this + 3)) )
  {
    v3 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = v3;
  }
}
