/*
 * XREFs of ?InitializeDriverDiagnosticReporting@DXGADAPTER@@AEAAXXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?UpdateDiagnosticReporting@DXGADAPTER@@QEAAJPEAU_ADAPTER_UPDATE_DIAGNOSTIC_REPORTING@1@@Z
 */

void __fastcall DXGADAPTER::InitializeDriverDiagnosticReporting(DXGADAPTER *this)
{
  struct DXGGLOBAL *Global; // rsi
  __int64 v3; // r8
  __int64 v4; // rbx
  UINT v5[6]; // [rsp+20h] [rbp-18h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  *(_QWORD *)((char *)this + 4924) = 0LL;
  v4 = 0LL;
  *(_QWORD *)((char *)this + 4932) = -1LL;
  *(_OWORD *)v5 = 0LL;
  while ( (unsigned int)v4 < 2 )
  {
    v5[1] = *((_DWORD *)Global + v4 + 76239);
    if ( v5[1] )
    {
      if ( (_DWORD)v4 )
      {
        v5[0] |= 2u;
        v5[2] |= 0xFFFFFFFE;
      }
      else
      {
        v5[0] |= 1u;
        v5[2] |= 0xFFFFFFFC;
      }
      v5[3] = v4;
      DXGADAPTER::UpdateDiagnosticReporting(this, v5, v3);
    }
    v4 = (unsigned int)(v4 + 1);
  }
}
