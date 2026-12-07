/*
 * XREFs of ?SetReferenceArrayProperty@CExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWeakReferenceBase@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@PEAPEAVCWeakReferenceBase@2@@Z
 *     ?ReleaseWeakReference@CApplicationChannel@DirectComposition@@QEAAXPEAVCWeakReferenceBase@2@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CExpressionMarshaler::SetReferenceArrayProperty(
        __int64 a1,
        RTL_GENERIC_TABLE *a2,
        int a3,
        char *a4,
        unsigned __int64 a5,
        _BYTE *a6)
{
  int WeakReferenceBase; // ebx
  PVOID v10; // rax
  __int64 i; // rsi
  __int64 v12; // rbp
  __int64 v13; // rsi

  WeakReferenceBase = 0;
  *a6 = 0;
  if ( a3 == 14 && a4 )
  {
    if ( *(_QWORD *)(a1 + 176) )
    {
      return (unsigned int)-1073741790;
    }
    else
    {
      v10 = Win32AllocPoolWithQuotaZInitImpl(a1, 8 * a5, 1920418628LL);
      *(_QWORD *)(a1 + 176) = v10;
      if ( v10 )
      {
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v12 = (unsigned int)i;
          if ( (unsigned int)i >= a5 )
          {
            break;
          }
          WeakReferenceBase = DirectComposition::CApplicationChannel::GetWeakReferenceBase(
                                a2,
                                *(struct DirectComposition::CResourceMarshaler **)&a4[8 * i],
                                (struct DirectComposition::CWeakReferenceBase **)(*(_QWORD *)(a1 + 176) + 8 * i));
          if ( WeakReferenceBase < 0 )
          {
            if ( (_DWORD)i )
            {
              v13 = 0LL;
              do
              {
                DirectComposition::CApplicationChannel::ReleaseWeakReference(
                  a2,
                  *(struct DirectComposition::CWeakReferenceBase **)(*(_QWORD *)(a1 + 176) + v13));
                v13 += 8LL;
                --v12;
              }
              while ( v12 );
            }
            GreDeleteFastMutex(*(char **)(a1 + 176));
            *(_QWORD *)(a1 + 176) = 0LL;
            break;
          }
        }
        if ( WeakReferenceBase >= 0 )
        {
          *(_DWORD *)(a1 + 184) = a5;
          *a6 = 1;
          *(_DWORD *)(a1 + 16) &= ~0x1000u;
          GreDeleteFastMutex(a4);
        }
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)WeakReferenceBase;
}
