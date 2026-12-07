/*
 * XREFs of ??1CPoolBufferResource@@UEAA@XZ
 * Callers:
 *     ??_ECPoolBufferResource@@UEAAPEAXI@Z
 * Callees:
 *     ??1CFlipResource@@MEAA@XZ
 */

void __fastcall CPoolBufferResource::~CPoolBufferResource(PVOID *this)
{
  *this = &CPoolBufferResource::`vftable';
  ObfDereferenceObject(this[7]);
  ObfDereferenceObject(this[8]);
  CFlipResource::~CFlipResource((CFlipResource *)this);
}
