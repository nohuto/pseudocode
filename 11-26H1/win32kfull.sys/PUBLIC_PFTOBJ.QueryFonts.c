/*
 * XREFs of ?QueryFonts@PUBLIC_PFTOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?GreQueryFonts@@YAHPEAU_UNIVERSAL_FONT_ID@@KPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     Feature_1472171320__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PUBLIC_PFTOBJ::QueryFonts(
        PUBLIC_PFTOBJ *this,
        struct _UNIVERSAL_FONT_ID *a2,
        unsigned int a3,
        union _LARGE_INTEGER *a4)
{
  int v4; // ebx
  unsigned int v6; // esi
  __int64 v10; // rdi
  LONGLONG v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int i; // r11d
  int v15; // r11d
  __int64 v16; // rcx
  __int64 v17; // r10
  __int64 v19[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF

  v4 = 0;
  v6 = 0;
  v10 = *(_QWORD *)(W32GetSessionState(this) + 96);
  if ( (unsigned int)Feature_1472171320__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = *(_QWORD *)(v10 + 20408);
  }
  else
  {
    v11 = *((_QWORD *)this + 1);
  }
  a4->QuadPart = v11;
  if ( a2 && a3 )
  {
    SEMOBJ<17>::SEMOBJ<17>(v19, v10 + 4864);
    if ( *(_DWORD *)(v10 + 24288) == 2 )
    {
      v6 = 1;
      *(_QWORD *)a2 = *(_QWORD *)(v10 + 24288);
    }
    v13 = *(_QWORD *)this;
    for ( i = 0; i < *(_DWORD *)(*(_QWORD *)this + 24LL); i = v15 + 1 )
    {
      PFT::PffBucket(v13, (PffIterator *)&v20, i);
      while ( 1 )
      {
        v17 = v20;
        if ( !v20 || v6 >= a3 )
        {
          break;
        }
        if ( (*(_DWORD *)(v20 + 52) & 0x20) == 0 )
        {
          v16 = v6++;
          *((_DWORD *)a2 + 2 * v16 + 1) = 1;
          *((_DWORD *)a2 + 2 * v16) = *(_DWORD *)(v17 + 144);
        }
        PffIterator::operator++(&v20);
      }
      v13 = *(_QWORD *)this;
    }
    SEMOBJ<17>::vUnlock(v19, v12);
    return v6;
  }
  else
  {
    LOBYTE(v4) = *(_DWORD *)(v10 + 24288) == 2;
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 28LL) + v4);
  }
}
