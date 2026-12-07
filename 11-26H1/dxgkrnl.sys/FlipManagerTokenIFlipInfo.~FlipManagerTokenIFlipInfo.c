/*
 * XREFs of ??1FlipManagerTokenIFlipInfo@@QEAA@XZ
 * Callers:
 *     ??_GFlipManagerTokenIFlipInfo@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall FlipManagerTokenIFlipInfo::~FlipManagerTokenIFlipInfo(FlipManagerTokenIFlipInfo *this)
{
  __int64 v1; // rbx
  _KEVENT *v3; // rbx

  v1 = *((_QWORD *)this + 13);
  if ( v1 )
  {
    v3 = *(_KEVENT **)(v1 + 16);
    if ( v3 )
    {
      KeSetEvent(v3, 1, 0);
      ObfDereferenceObject(v3);
    }
    ExFreePoolWithTag(*((PVOID *)this + 13), 0);
  }
}
