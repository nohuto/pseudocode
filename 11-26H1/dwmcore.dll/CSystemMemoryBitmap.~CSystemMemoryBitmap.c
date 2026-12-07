/*
 * XREFs of ??1CSystemMemoryBitmap@@MEAA@XZ
 * Callers:
 *     ??1CClientMemoryBitmap@@MEAA@XZ
 *     ??_ECSystemMemoryBitmap@@MEAAPEAXI@Z
 * Callees:
 *     ??1CBitmap@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall CSystemMemoryBitmap::~CSystemMemoryBitmap(_RTL_CRITICAL_SECTION *this)
{
  HANDLE OwningThread; // rcx

  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CSystemMemoryBitmap::`vftable'{for `CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>'};
  this->OwningThread = &CSystemMemoryBitmap::`vftable'{for `IBitmapDest'};
  this->LockSemaphore = &CSystemMemoryBitmap::`vftable'{for `IBitmapUnlock'};
  this->SpinCount = (ULONG_PTR)&CClientMemoryBitmap::`vftable'{for `IWICBitmap'};
  this[3].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CSystemMemoryBitmap::`vftable'{for `ID2DBitmapCacheSource'};
  *(_QWORD *)&this[3].LockCount = &CClientMemoryBitmap::`vftable'{for `IPixelColor'};
  OwningThread = this[3].OwningThread;
  if ( OwningThread )
  {
    operator delete(OwningThread);
  }
  CBitmap::~CBitmap(this);
}
