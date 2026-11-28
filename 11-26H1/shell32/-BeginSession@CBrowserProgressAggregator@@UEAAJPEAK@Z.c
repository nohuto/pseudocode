/*
 * XREFs of ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180034F90
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrowserProgressAggregatorConnector@@QEAA@XZ @ 0x1800350D8 (--0CBrowserProgressAggregatorConnector@@QEAA@XZ.c)
 *     ?RevokeFromGIT@@YAXK@Z @ 0x180035D30 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x180035DC4 (-MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180036310 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x1801E1B54 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserProgressAggregator::BeginSession(CBrowserProgressAggregator *this, unsigned int *a2)
{
  HRESULT FreeThreadedMarshaler; // ebx
  CBrowserProgressAggregatorConnector *v5; // rax
  CBrowserProgressAggregatorConnector *v6; // rax
  CBrowserProgressAggregatorConnector *v7; // rdi
  unsigned int v9; // eax
  struct _DSA *v10; // rcx
  CBrowserProgressAggregatorConnector *pitem; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v14[2]; // [rsp+30h] [rbp-28h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *a2 = 0;
  FreeThreadedMarshaler = -2147024882;
  v5 = (CBrowserProgressAggregatorConnector *)operator new(0x68uLL);
  *(_QWORD *)v14 = v5;
  if ( v5 )
  {
    v6 = CBrowserProgressAggregatorConnector::CBrowserProgressAggregatorConnector(v5);
    v7 = v6;
    if ( v6 )
    {
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v6, (LPUNKNOWN *)v6 + 8);
      if ( FreeThreadedMarshaler >= 0 )
      {
        *((_QWORD *)v7 + 10) = this;
        _InterlockedIncrement((volatile signed __int32 *)this + 4);
        v14[0] = 0;
        FreeThreadedMarshaler = MarshalToGIT((struct IUnknown *)v7, &IID_IBrowserProgressAggregator, v14);
        if ( FreeThreadedMarshaler >= 0 )
        {
          v9 = v14[0];
          *((_DWORD *)v7 + 19) = v14[0];
          v10 = (struct _DSA *)*((_QWORD *)this + 20);
          v12 = v9;
          v13 = 0;
          pitem = v7;
          if ( DSA_InsertItem(v10, 0, &pitem) == -1 )
          {
            RevokeFromGIT(v14[0]);
            FreeThreadedMarshaler = -2147024882;
          }
          else
          {
            *a2 = v14[0];
            _InterlockedIncrement((volatile signed __int32 *)pitem + 4);
            CBrowserProgressAggregator::_ResetProgressOnSessionChange(this);
            FreeThreadedMarshaler = 0;
          }
        }
      }
      CBrowserProgressAggregatorConnector::Release(v7);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)FreeThreadedMarshaler;
}
