/*
 * XREFs of ?NotifyOnFlip@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     VidSchiExecuteMmIoFlip
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::NotifyOnFlip(VIDMM_GLOBAL *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // edx

  v4 = *((unsigned int *)this + 1964);
  if ( *((_QWORD *)this + 981) > (unsigned __int64)qword_14008C4A0 )
  {
    v5 = v4 + dword_14008C4AC;
    *((_DWORD *)this + 1964) = v4 + dword_14008C4AC;
    if ( v5 > dword_14008C4A8
      && *(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)this + 983) > (unsigned __int64)qword_14008C4B0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 1) != 0 )
      {
        McTemplateK0_EtwWriteTransfer(v4, &Dxgk_ExcessiveMemoryTransfer, a3);
      }
      *((_QWORD *)this + 983) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *((_DWORD *)this + 1964) = 0;
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventPerformanceWarning, a3, 5);
      }
    }
  }
  else if ( (_DWORD)v4 )
  {
    *((_DWORD *)this + 1964) = v4 - 1;
  }
  _InterlockedExchange64((volatile __int64 *)this + 981, 0LL);
}
