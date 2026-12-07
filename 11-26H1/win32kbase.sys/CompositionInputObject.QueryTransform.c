/*
 * XREFs of ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     ?GetInputRectFromInputSinkInScreenSpace@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@PEBUCompositionInputObject@@U2@@Z
 *     ?GetTransform@InputObjectMap@@SAJAEBU_LUID@@PEAUtagINPUT_TRANSFORM@@@Z
 *     ?GetTransformFromInputSink@@YAJPEAXPEAUtagINPUT_TRANSFORM@@@Z
 * Callees:
 *     ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 *     RIMLockShared
 */

__int64 __fastcall CompositionInputObject::QueryTransform(CompositionInputObject *this, struct tagINPUT_TRANSFORM *a2)
{
  NTSTATUS v4; // edi

  v4 = ObReferenceObjectByPointer(this, 3u, ExCompositionObjectType, 0);
  if ( v4 >= 0 )
  {
    RIMLockShared((PULONG_PTR)this + 4);
    v4 = 0;
    *(_OWORD *)&a2->_11 = *((_OWORD *)this + 7);
    *(_OWORD *)&a2->m[1][0] = *((_OWORD *)this + 8);
    *(_OWORD *)&a2->m[2][0] = *((_OWORD *)this + 9);
    *(_OWORD *)&a2->m[3][0] = *((_OWORD *)this + 10);
    CInputSink::UnlockAndRelease((CompositionInputObject *)((char *)this + 24));
  }
  return (unsigned int)v4;
}
