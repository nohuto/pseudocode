/*
 * XREFs of ?ReportNodeMetadata@DXGADAPTER@@QEBAXXZ
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReportState@DXGADAPTER@@QEAAXXZ
 * Callees:
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     McTemplateK0pqqz_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::ReportNodeMetadata(DXGADAPTER *this)
{
  unsigned int v2; // ebx
  unsigned int NumDifferentPhysicalAdapters; // r15d
  __int64 v4; // r14
  __int64 v5; // rbp
  unsigned int v6; // edi
  unsigned int v7; // r12d
  unsigned int v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-68h]
  __int64 v12; // [rsp+28h] [rbp-60h]

  v2 = 0;
  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(this);
  if ( NumDifferentPhysicalAdapters )
  {
    do
    {
      v4 = *((_QWORD *)this + 388);
      v5 = 352LL * v2;
      if ( *(_QWORD *)(v4 + v5 + 32) && *(_WORD *)(v4 + 352LL * v2) )
      {
        v6 = 0;
        v7 = v2 << 16;
        v8 = *(unsigned __int16 *)(v4 + 352LL * v2);
        do
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            v9 = *(_QWORD *)(v4 + v5 + 32);
            v10 = 74LL * v6;
            LODWORD(v12) = *(_DWORD *)(v10 + v9);
            LODWORD(v11) = v6 | v7;
            McTemplateK0pqqz_EtwWriteTransfer(v6 | v7, v9, v10, this, v11, v12, v10 + v9 + 4);
          }
          ++v6;
        }
        while ( v6 < v8 );
      }
      ++v2;
    }
    while ( v2 < NumDifferentPhysicalAdapters );
  }
}
