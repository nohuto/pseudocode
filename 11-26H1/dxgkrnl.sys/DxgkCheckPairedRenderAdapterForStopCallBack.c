/*
 * XREFs of ?DxgkCheckPairedRenderAdapterForStopCallBack@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireExclusive@COREACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?Flush@BLTQUEUE@@QEAAXXZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Reset@BLTQUEUE@@QEAAXE@Z
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 *     __security_check_cookie
 *     Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_IsEnabledDeviceUsageNoInline
 *     TriggerRenderAdapterPairingChangedWnf
 */

__int64 __fastcall DxgkCheckPairedRenderAdapterForStopCallBack(struct DXGADAPTER *this, DXGADAPTER *a2)
{
  __int64 v2; // rsi
  unsigned int v5; // r12d
  unsigned int i; // r15d
  struct DXGDEVICE *VidPnSourceOwner; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned int v10; // ebx
  struct _LUID *v12; // rdx
  unsigned __int64 v13; // [rsp+20h] [rbp-69h] BYREF
  DXGADAPTER *v14[2]; // [rsp+28h] [rbp-61h] BYREF
  _BYTE v15[24]; // [rsp+38h] [rbp-51h] BYREF
  _BYTE v16[64]; // [rsp+50h] [rbp-39h] BYREF

  v2 = *((_QWORD *)this + 404);
  v5 = *(_DWORD *)(v2 + 96);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15, this, 1);
  if ( *((_DWORD *)this + 50) == 1 )
  {
    if ( *((_BYTE *)a2 + 209) && !*((_QWORD *)this + 405) )
    {
      COREACCESS::COREACCESS((COREACCESS *)v16, this);
      COREACCESS::AcquireExclusive((__int64)v16, 1, 0);
      for ( i = 0; i < v5; ++i )
      {
        VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner((ADAPTER_DISPLAY *)v2, i);
        if ( VidPnSourceOwner && *(DXGADAPTER **)(*((_QWORD *)VidPnSourceOwner + 2) + 16LL) == a2 )
        {
          v8 = *(_QWORD *)(v2 + 464);
          v9 = 3040LL * i;
          BLTQUEUE::Flush((BLTQUEUE *)(v9 + *(_QWORD *)(v8 + 8)));
          BLTQUEUE::Reset((BLTQUEUE *)(v9 + *(_QWORD *)(v8 + 8)), 0);
        }
      }
      COREACCESS::~COREACCESS((COREACCESS *)v16);
    }
    v14[0] = 0LL;
    ADAPTER_DISPLAY::GetPairedRenderAdapter((ADAPTER_DISPLAY *)v2, v14, 0LL);
    if ( v14[0] == a2 )
    {
      v10 = 0;
      if ( v5 )
      {
        while ( !ADAPTER_DISPLAY::IsPartOfDesktop((ADAPTER_DISPLAY *)v2, v10) )
        {
          if ( ++v10 >= v5 )
          {
            goto LABEL_14;
          }
        }
        *(_BYTE *)(v2 + 288) = 1;
        if ( (unsigned int)Feature_SendPairingChangedWnfIfIddIsPartOfDesktop__private_IsEnabledDeviceUsageNoInline() )
        {
          v13 = 0x200000000LL;
          DXGADAPTER::IsAdapterSessionized(this, v12, 0LL, &v13);
          TriggerRenderAdapterPairingChangedWnf(v13);
        }
      }
      else
      {
LABEL_14:
        ADAPTER_DISPLAY::SetPairedRenderAdapter((ADAPTER_DISPLAY *)v2, 0LL, 0LL);
      }
    }
    DXGADAPTER_REFERENCE::Assign(v14, 0LL);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
  return 0LL;
}
