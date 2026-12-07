/*
 * XREFs of ?Create@LayoutSynchronizationObject@DirectComposition@@SAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@PEAUSynchronizationObject@2@PEAPEAX@Z
 * Callers:
 *     DCompositionCreateLayoutSynchronizationObject
 * Callees:
 *     ?Create@CompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4CompositionObjectType@@KP6AJPEAU1@PEAXPEAPEAVICompositionObject@@@Z3PEAPEAX@Z
 */

__int64 __fastcall DirectComposition::LayoutSynchronizationObject::Create(
        __int64 a1,
        struct _OBJECT_ATTRIBUTES *a2,
        __int64 a3,
        __int64 a4,
        HWND a5,
        struct DirectComposition::SynchronizationObject *a6,
        void **a7)
{
  _QWORD v8[3]; // [rsp+50h] [rbp-18h] BYREF

  LOBYTE(a4) = 1;
  v8[0] = a5;
  v8[1] = a6;
  return CompositionObject::Create(
           a1,
           (__int64)a2,
           3u,
           a4,
           7,
           56,
           (__int64 (__fastcall *)(PVOID, __int64, char *))DirectComposition::LayoutSynchronizationObject::ObjectInit,
           (__int64)v8,
           a7);
}
