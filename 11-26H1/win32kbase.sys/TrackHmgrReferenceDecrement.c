/*
 * XREFs of ?TrackHmgrReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@EPEAVOBJECT@@@Z
 * Callers:
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     HmgRemoveObject
 *     HmgShareUnlock
 *     HmgShareUnlockRemoveObject
 * Callees:
 *     ?TrackObjectReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 */

void __fastcall TrackHmgrReferenceDecrement(struct Gre::Base::SESSION_GLOBALS *a1, char a2, struct OBJECT *a3)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v3; // r8
  unsigned int v4; // edx

  switch ( a2 )
  {
    case 4:
      v3 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a3 + 14);
      v4 = 2;
      goto LABEL_4;
    case 5:
      v3 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a3 + 85);
      v4 = 3;
LABEL_4:
      TrackObjectReferenceDecrement((__int64)a1, v4, v3);
      return;
    case 16:
      v3 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a3 + 17);
      v4 = 0;
      goto LABEL_4;
  }
}
