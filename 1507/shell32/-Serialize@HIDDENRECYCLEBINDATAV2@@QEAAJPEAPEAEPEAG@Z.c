/*
 * XREFs of ?Serialize@HIDDENRECYCLEBINDATAV2@@QEAAJPEAPEAEPEAG@Z @ 0x1802B8FF4
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802B76E4 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     SHCreateMemoryStream @ 0x18000845C (SHCreateMemoryStream.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     IUnknown_GetPrivateBuffer @ 0x1804E9A08 (IUnknown_GetPrivateBuffer.c)
 */

__int64 __fastcall HIDDENRECYCLEBINDATAV2::Serialize(
        HIDDENRECYCLEBINDATAV2 *this,
        unsigned __int8 **a2,
        unsigned __int16 *a3)
{
  void *v3; // rbx
  int PrivateBuffer; // esi
  IStream *v8; // rdi
  void *v9; // rcx
  unsigned __int8 *v10; // rdi
  void *Src; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 v13[2]; // [rsp+28h] [rbp-28h] BYREF
  _DWORD Size[3]; // [rsp+2Ch] [rbp-24h] BYREF
  void *v15; // [rsp+38h] [rbp-18h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  *(_QWORD *)&Size[1] = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&Size[1]);
  PrivateBuffer = SHCreateMemoryStream(0LL, 0, (IStream **)&Size[1]);
  if ( PrivateBuffer >= 0 )
  {
    v8 = *(IStream **)&Size[1];
    PrivateBuffer = IStream_Write(*(IStream **)&Size[1], this, 0x18u);
    if ( PrivateBuffer >= 0 )
    {
      PrivateBuffer = IStream_WriteStrLong(v8, *((_QWORD *)this + 3));
      if ( PrivateBuffer >= 0 )
      {
        PrivateBuffer = IStream_WriteStrLong(v8, *((_QWORD *)this + 4));
        if ( PrivateBuffer >= 0 )
        {
          Size[0] = 0;
          PrivateBuffer = IUnknown_GetPrivateBuffer(v8, Size, &Src);
          if ( PrivateBuffer >= 0 )
          {
            PrivateBuffer = IStream_Reset(v8);
            if ( PrivateBuffer >= 0 )
            {
              v13[0] = Size[0];
              PrivateBuffer = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))v8->lpVtbl->Write)(
                                v8,
                                v13,
                                2LL);
              if ( PrivateBuffer >= 0 )
              {
                v15 = 0LL;
                PrivateBuffer = CTCoAllocPolicy::Alloc(v9, 1, Size[0], &v15);
                if ( PrivateBuffer < 0 )
                {
                  v3 = v15;
                }
                else
                {
                  v10 = (unsigned __int8 *)v15;
                  memcpy_0(v15, Src, Size[0]);
                  *a2 = v10;
                  if ( a3 )
                    *a3 = v13[0];
                }
                CoTaskMemFree(v3);
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&Size[1]);
  return (unsigned int)PrivateBuffer;
}
