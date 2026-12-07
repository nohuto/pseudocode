/*
 * XREFs of ??1CSecondaryWindowRepresentation@@MEAA@XZ
 * Callers:
 *     ??_ECSecondaryWindowRepresentation@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBaseObject@@UEAA@XZ
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveOwnedWindowRepresentation@CSecondaryWindowRepresentation@@AEAAXI@Z
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@QEAAXPEAVCSecondaryWindowRepresentation@@@Z
 *     McTemplateU0pp_EtwEventWriteTransfer
 */

void __fastcall CSecondaryWindowRepresentation::~CSecondaryWindowRepresentation(CSecondaryWindowRepresentation *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx
  unsigned int i; // edi
  __int64 v5; // rax
  __int64 v6; // r9
  CBaseObject *v7; // rcx
  CBaseObject *v8; // rcx

  *(_QWORD *)this = &CSecondaryWindowRepresentation::`vftable'{for `CBaseObject'};
  *((_QWORD *)this + 2) = &CSecondaryWindowRepresentation::`vftable'{for `ISecondaryWindowRepresentationChangedListener'};
  v2 = (CBaseObject *)*((_QWORD *)this + 31);
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 26);
  if ( v3 )
  {
    CBaseObject::Release(v3);
  }
  for ( i = *((_DWORD *)this + 38); i; CSecondaryWindowRepresentation::RemoveOwnedWindowRepresentation(this, i) )
  {
    --i;
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    v5 = *((_QWORD *)this + 4);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 40);
    }
    else
    {
      v6 = 0LL;
    }
    McTemplateU0pp_EtwEventWriteTransfer((__int64)v3, &RemoveSecondaryWindowRepresentation_Destroy, this, v6);
  }
  if ( *((_BYTE *)this + 160) )
  {
    CWindowData::RemoveSecondaryWindowRepresentation(*((CWindowData **)this + 4), (__m128i *)this);
  }
  v7 = (CBaseObject *)*((_QWORD *)this + 6);
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  v8 = (CBaseObject *)*((_QWORD *)this + 7);
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)this + 28);
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)this + 27);
  CBitmapSourceArray::~CBitmapSourceArray((void **)this + 16);
  CBaseObject::~CBaseObject(this);
}
