/*
 * XREFs of ??1CBurnAudioCDExtension@@EEAA@XZ
 * Callers:
 *     ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     DSA_Destroy
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBurnAudioCDExtension::~CBurnAudioCDExtension(CBurnAudioCDExtension *this)
{
  *(_QWORD *)this = &CBurnAudioCDExtension::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CBurnAudioCDExtension::`vftable'{for `ICDBurnExt'};
  *((_QWORD *)this + 3) = &CBurnAudioCDExtension::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 4) = &CBurnAudioCDExtension::`vftable'{for `IWizardExtension'};
  *((_QWORD *)this + 5) = &CBurnAudioCDExtension::`vftable'{for `INamespaceWalkCB'};
  DSA_Destroy(*((HDSA *)this + 11));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
}
