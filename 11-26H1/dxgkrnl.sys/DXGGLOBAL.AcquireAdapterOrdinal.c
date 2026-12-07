/*
 * XREFs of ?AcquireAdapterOrdinal@DXGGLOBAL@@QEAAKE@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 */

__int64 __fastcall DXGGLOBAL::AcquireAdapterOrdinal(DXGGLOBAL *this, char a2)
{
  unsigned int v4; // edi
  ULONG ClearBitsAndSet; // ebp
  ULONG v6; // eax
  _BYTE v8[56]; // [rsp+30h] [rbp-38h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (DXGGLOBAL *)((char *)this + 824), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  v4 = -1;
  if ( a2 && *((_DWORD *)this + 222) )
  {
    ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)((char *)this + 888), 1u, 0);
    if ( ClearBitsAndSet != -1 )
    {
      v4 = DXGGLOBAL::GetMaximumGlobalAdapterCount(this) + ClearBitsAndSet;
      goto LABEL_9;
    }
    DxgkLogCodePointPacket(0x74u, 2u, *((_DWORD *)this + 222), 0, 0LL);
  }
  v6 = RtlFindClearBitsAndSet((PRTL_BITMAP)((char *)this + 872), 1u, 0);
  if ( v6 == -1 )
  {
    DxgkLogCodePointPacket(0x74u, 1u, *((_DWORD *)this + 218), 0, 0LL);
    WdLogSingleEntry1(3LL, 1024LL);
    WdLogGlobalForLineNumber = 4108;
  }
  else
  {
    v4 = v6;
  }
LABEL_9:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v8);
  return v4;
}
