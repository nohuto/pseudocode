/*
 * XREFs of ?IsEotf2084Supported@EdidMonitorDescriptor@DxgMonitor@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?EDID_V1_GetHDRCaps@@YAJKPEBEPEAUDISPLAY_HDR_CAPS@@@Z
 *     ?GetRawDescriptor@EdidMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 */

bool __fastcall DxgMonitor::EdidMonitorDescriptor::IsEotf2084Supported(DxgMonitor::EdidMonitorDescriptor *this)
{
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int8 *v3; // [rsp+40h] [rbp+18h] BYREF
  __int64 v4; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  DxgMonitor::EdidMonitorDescriptor::GetRawDescriptor(this, &v3, &v2);
  v4 = 0LL;
  if ( (int)EDID_V1_GetHDRCaps(v2, v3, (struct DISPLAY_HDR_CAPS *)&v4) < 0 )
  {
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v3);
    return 0;
  }
  else
  {
    if ( v3 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v3);
    }
    return BYTE2(v4);
  }
}
