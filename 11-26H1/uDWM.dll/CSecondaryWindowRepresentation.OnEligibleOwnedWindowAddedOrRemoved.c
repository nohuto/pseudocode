/*
 * XREFs of ?OnEligibleOwnedWindowAddedOrRemoved@CSecondaryWindowRepresentation@@QEAAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?AddSecondaryWindowRepresentation@CWindowData@@AEAAJPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@AEAAXPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 *     ?UpdateOwnerLists@CWindowData@@QEAAX_N@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddMultipleAndSet@?$DynArray@PEAVCSecondaryWindowRepresentation@@$0A@@@QEAAJPEFBQEAVCSecondaryWindowRepresentation@@I@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveOwnedWindowRepresentation@CSecondaryWindowRepresentation@@AEAAXI@Z
 */

__int64 __fastcall CSecondaryWindowRepresentation::OnEligibleOwnedWindowAddedOrRemoved(
        CContainerVisual **this,
        struct CWindowData *a2,
        char a3)
{
  unsigned __int32 v3; // ebx
  __int64 i; // rdx
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  CBaseObject *v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v12 = 0LL;
  if ( this[4] )
  {
    if ( a3 )
    {
      v8 = CSecondaryWindowRepresentation::Create(1LL, (unsigned __int64)(this + 2) & -(__int64)(this != 0LL), a2);
      v3 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x22Eu, 0LL);
      }
      else
      {
        v9 = DynArray<CSecondaryWindowRepresentation *,0>::AddMultipleAndSet((__int64)(this + 16), &v12);
        v3 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x230u, 0LL);
        }
        else
        {
          CBaseObject::AddRef(v12);
          v10 = CSecondaryWindowRepresentation::EnsureOwnedWindowVisual((CSecondaryWindowRepresentation *)this);
          v3 = v10;
          if ( v10 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x233u, 0LL);
          }
          else
          {
            v11 = CContainerVisual::AddChild(this[6], *((CBaseObject ****)v12 + 6));
            v3 = v11;
            if ( v11 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x236u, 0LL);
            }
          }
        }
      }
LABEL_8:
      if ( v12 )
      {
        CBaseObject::Release(v12);
      }
    }
    else
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 38); i = (unsigned int)(i + 1) )
      {
        if ( *(struct CWindowData **)(*((_QWORD *)this[16] + i) + 32LL) == a2 )
        {
          CSecondaryWindowRepresentation::RemoveOwnedWindowRepresentation((CSecondaryWindowRepresentation *)this, i);
          goto LABEL_8;
        }
      }
    }
  }
  return v3;
}
