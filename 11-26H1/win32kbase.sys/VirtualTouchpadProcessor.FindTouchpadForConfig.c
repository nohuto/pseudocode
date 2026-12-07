/*
 * XREFs of ?FindTouchpadForConfig@VirtualTouchpadProcessor@@AEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@PEAPEAVVPTPTouchpad@@@Z
 * Callers:
 *     ?ConfigureVirtualTouchpad@VirtualTouchpadProcessor@@QEAAJPEAUVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 */

__int64 __fastcall VirtualTouchpadProcessor::FindTouchpadForConfig(
        VirtualTouchpadProcessor *this,
        struct VPTP_ID *a2,
        const struct tagVIRTUAL_PTP_CONFIG *a3,
        struct VPTPTouchpad **a4)
{
  VirtualTouchpadProcessor *v4; // rbx
  unsigned int v8; // ecx
  VirtualTouchpadProcessor *i; // rax
  _QWORD *v10; // rax
  VirtualTouchpadProcessor *v11; // rax
  int v12; // eax
  __int64 result; // rax

  v4 = 0LL;
  v8 = -1073741811;
  if ( *(_DWORD *)a2 )
  {
    for ( i = *(VirtualTouchpadProcessor **)this; i != this; i = *(VirtualTouchpadProcessor **)i )
    {
      if ( *(_DWORD *)a2 == *((_DWORD *)i + 52) )
      {
        v8 = 0;
        v4 = i;
        break;
      }
    }
  }
  else if ( *(_DWORD *)a3 )
  {
    v10 = Win32AllocPoolZInitImpl(256LL, 0xD8uLL, 1886680661LL);
    v4 = (VirtualTouchpadProcessor *)v10;
    if ( v10 )
    {
      v10[4] = 0LL;
      memset(v10 + 5, 0, 0x98uLL);
      *((_OWORD *)v4 + 12) = 0LL;
      *((_DWORD *)v4 + 52) = 0;
      v11 = *(VirtualTouchpadProcessor **)this;
      if ( *(VirtualTouchpadProcessor **)(*(_QWORD *)this + 8LL) != this )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v4 = v11;
      v8 = 0;
      *((_QWORD *)v4 + 1) = this;
      *((_QWORD *)v11 + 1) = v4;
      *(_QWORD *)this = v4;
      *((_QWORD *)v4 + 3) = (char *)v4 + 16;
      *((_QWORD *)v4 + 2) = (char *)v4 + 16;
      v12 = *((_DWORD *)this + 4);
      do
      {
        ++v12;
      }
      while ( !v12 );
      *((_DWORD *)this + 4) = v12;
      *((_DWORD *)v4 + 52) = v12;
      *(_DWORD *)a2 = v12;
    }
    else
    {
      v4 = 0LL;
      v8 = -1073741801;
    }
  }
  result = v8;
  *a4 = v4;
  return result;
}
