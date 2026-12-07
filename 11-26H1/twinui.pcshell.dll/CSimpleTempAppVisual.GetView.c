/*
 * XREFs of ?GetView@CSimpleTempAppVisual@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CSimpleTempAppVisual::GetView(CSimpleTempAppVisual *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)((char *)this + 24);
  *a3 = 0LL;
  if ( *v3 )
  {
    return Microsoft::WRL::ComPtr<IInspectable>::CopyTo(v3, (__int64)a2, (__int64)a3);
  }
  else
  {
    return 2147943568LL;
  }
}
