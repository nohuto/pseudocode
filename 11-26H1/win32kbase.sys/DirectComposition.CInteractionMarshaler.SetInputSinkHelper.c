/*
 * XREFs of ?SetInputSinkHelper@CInteractionMarshaler@DirectComposition@@QEAAJPEAXPEA_N@Z
 * Callers:
 *     ?RedirectMouseToHwnd@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAUHWND__@@PEBUtagMsgRoutingInfo@@KK@Z
 *     ?SetHandleProperty@CInteractionMarshaler@DirectComposition@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAXPEA_N@Z
 * Callees:
 *     ?AssociateWithVisual@InputSink@InputTraceLogging@@SAXPEBUCompositionInputObject@@PEBX@Z
 *     ?CheckInputSinkTypes@CInteractionMarshaler@DirectComposition@@AEAAJXZ
 *     ?LockForWrite@CompositionInputObject@@QEAAJPEAPEAVCInputSink@@@Z
 *     ?ReleaseCompositionInputObject@CInteractionMarshaler@DirectComposition@@IEAAXXZ
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 */

__int64 __fastcall DirectComposition::CInteractionMarshaler::SetInputSinkHelper(
        DirectComposition::CInteractionMarshaler *this,
        void *a2,
        bool *a3)
{
  unsigned __int64 *v3; // rbx
  int v4; // esi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  CInputSink *v10; // rbp
  DirectComposition::CInteractionMarshaler *v11; // rax
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v4 = 0;
  Object = 0LL;
  if ( !a2
    || (v7 = CompositionInputObject::ResolveHandle(a2, 1u, 1, (struct CompositionInputObject **)&Object),
        v3 = (unsigned __int64 *)Object,
        v4 = v7,
        v7 >= 0) )
  {
    if ( *((unsigned __int64 **)this + 33) == v3 )
    {
LABEL_15:
      DirectComposition::CInteractionMarshaler::CheckInputSinkTypes(this);
      goto LABEL_16;
    }
    if ( !v3 || (Object = 0LL, v4 = CompositionInputObject::LockForWrite(v3, (struct CInputSink **)&Object), v4 < 0) )
    {
LABEL_11:
      if ( v4 >= 0 )
      {
        DirectComposition::CInteractionMarshaler::ReleaseCompositionInputObject(this);
        if ( v3 )
        {
          *((_QWORD *)this + 33) = v3;
          v3 = 0LL;
        }
        *((_DWORD *)this + 4) |= 0x40u;
        *a3 = 1;
      }
      goto LABEL_15;
    }
    v10 = (CInputSink *)Object;
    v11 = (DirectComposition::CInteractionMarshaler *)*((_QWORD *)Object + 10);
    if ( this != v11 )
    {
      if ( v11 )
      {
        v4 = -1073741823;
        goto LABEL_10;
      }
      *((_QWORD *)Object + 10) = this;
    }
    v4 = 0;
    InputTraceLogging::InputSink::AssociateWithVisual((const struct CompositionInputObject *)v3, this, v8, v9);
LABEL_10:
    CInputSink::UnlockAndRelease(v10);
    goto LABEL_11;
  }
LABEL_16:
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  return (unsigned int)v4;
}
