/*
 * XREFs of ??1?$unique_ptr@VCPrimitiveBuffer@@U?$default_delete@VCPrimitiveBuffer@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?Create@CPrimitiveGroupDrawListGenerator@@SAJPEAUID2D1PrivateCompositorBuffer@@0AEBV?$span@PEAVIBitmapResource@@$0?0@gsl@@1AEBV?$span@PEAVCPrimitiveColor@@$0?0@4@PEAPEAV1@@Z
 * Callees:
 *     ??_GCPrimitiveBuffer@@QEAAPEAXI@Z
 */

void **__fastcall std::unique_ptr<CPrimitiveBuffer>::~unique_ptr<CPrimitiveBuffer>(void ***a1)
{
  void **v1; // rcx
  void **result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CPrimitiveBuffer::`scalar deleting destructor'(v1);
  }
  return result;
}
