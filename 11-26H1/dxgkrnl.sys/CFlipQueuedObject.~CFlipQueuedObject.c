/*
 * XREFs of ??1CFlipQueuedObject@@MEAA@XZ
 * Callers:
 *     ??1CFlipConsumerMessage@@MEAA@XZ
 *     ??1CFlipPresentUpdate@@UEAA@XZ
 *     ??_ECFlipPresentCancel@@UEAAPEAXI@Z
 *     ??_ECFlipQueuedObject@@MEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CFlipQueuedObject::~CFlipQueuedObject(CFlipQueuedObject *this)
{
  __int64 v1; // rax
  unsigned __int64 v2; // r8
  __int64 v3; // rdx
  _QWORD *v4; // rax

  *(_QWORD *)this = &CFlipQueuedObject::`vftable';
  v1 = (__int64)this + 16;
  v2 = ((unsigned __int64)this + 8) & -(__int64)(this != 0LL);
  if ( !this )
  {
    v1 = 8LL;
  }
  v3 = *(_QWORD *)v2;
  if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || (v4 = *(_QWORD **)v1, *v4 != v2) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
}
