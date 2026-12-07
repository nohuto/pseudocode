/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callers:
 *     ??$_ReadOptionalRegistryValueWithPrefix@J@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBG1PEAJ@Z
 *     ??$_ReadOptionalRegistryValueWithPrefix@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBG1PEAN@Z
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?BuildMonitorUIIDListString@SnapAccessibilityHelpers@@YA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV?$vector@IV?$allocator@I@std@@@std@@@Z
 *     ?CreateFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBG0PEAPEAG@Z
 *     ?GenerateDropEffectPlaceMode@@YAJPEBGW4PlaceModeEvent@@PEAPEAG@Z
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?GetPropertyValue@CPlaceModeButtonAcc@@UEAAJHPEAUtagVARIANT@@@Z
 *     ?GetUniqueId@CImmersiveApp@@UEAAJPEAPEAG@Z
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@_K@Z
 *     ?SetMode@ImeNotificationExperienceManager@@UEAAJW4ImeMode@Experience@Shell@Internal@Windows@@@Z
 *     ?Show@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@EEEE_K11@Z
 *     ?Show@CPeopleBarJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z
 *     _lambda_715f26a8cf03ec1bdf3d6747fabae5e9_::operator()
 *     _lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator()
 *     _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()
 *     TabletModeDragPattern::GenerateStringWithMap
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     _vsnwprintf
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        wchar_t **a1,
        const wchar_t *a2,
        ...)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r8
  int v7; // ebx
  wchar_t *v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v11; // rsi
  wchar_t *v12; // r14
  size_t v13; // rsi
  int v14; // eax
  unsigned __int64 v15; // rbx
  wchar_t *v16; // rax
  __int64 v17[9]; // [rsp+20h] [rbp-48h] BYREF
  va_list Args; // [rsp+80h] [rbp+18h] BYREF

  va_start(Args, a2);
  v17[0] = 0LL;
  v4 = 32LL;
  while ( 1 )
  {
    v5 = v4 + 1;
    if ( v4 + 1 < v4 )
    {
LABEL_9:
      v7 = -2147024362;
      goto LABEL_10;
    }
    v6 = (unsigned __int64)a1[2];
    v7 = 0;
    if ( v6 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *a1 )
      {
        v6 = (unsigned __int64)a1[1] + 1;
      }
      else
      {
        v6 = 0LL;
      }
      a1[2] = (wchar_t *)v6;
    }
    if ( !v6 )
    {
      v17[0] = 0LL;
      if ( !is_mul_ok(v5, 2uLL) )
      {
        goto LABEL_9;
      }
      v8 = (wchar_t *)CoTaskMemAlloc(2 * v5);
      if ( v8 )
      {
        a1[2] = (wchar_t *)v5;
        *a1 = v8;
        *v8 = 0;
        goto LABEL_14;
      }
      v7 = -2147024882;
LABEL_13:
      if ( v7 < 0 )
      {
        goto LABEL_10;
      }
      goto LABEL_14;
    }
    if ( v5 <= v6 )
    {
      goto LABEL_13;
    }
    v17[0] = 0LL;
    v15 = 2 * v6;
    if ( !is_mul_ok(v6, 2uLL) )
    {
      goto LABEL_9;
    }
    if ( v6 > 0x800 )
    {
      v15 = v6 + 2048;
    }
    if ( v5 > v15 )
    {
      v15 = v5;
    }
    v16 = (wchar_t *)CoTaskMemRealloc(*a1, 2 * v15);
    if ( !v16 )
    {
      v7 = -2147024882;
      goto LABEL_10;
    }
    a1[2] = (wchar_t *)v15;
    *a1 = v16;
LABEL_14:
    v11 = (unsigned __int64)a1[2];
    v12 = *a1;
    _o__set_errno(0LL);
    if ( !v11 || v11 > 0x7FFFFFFF )
    {
      break;
    }
    v13 = v11 - 1;
    v7 = 0;
    v14 = vsnwprintf(v12, v13, a2, Args);
    if ( v14 < 0 || v14 > v13 )
    {
      v12[v13] = 0;
      v7 = -2147024774;
    }
    else if ( v14 == v13 )
    {
      v12[v13] = 0;
    }
LABEL_20:
    if ( v7 != -2147024774 )
    {
      goto LABEL_21;
    }
    LODWORD(v17[0]) = 0;
    _o__get_errno((__int64)v17);
    if ( LODWORD(v17[0]) == 22 )
    {
      v7 = -2147024809;
      goto LABEL_21;
    }
    v9 = (unsigned __int64)a1[2];
    v4 = v9 + 32;
    if ( v9 + 32 < v9 )
    {
      goto LABEL_9;
    }
  }
  v7 = -2147024809;
  if ( !v11 )
  {
    goto LABEL_20;
  }
  *v12 = 0;
LABEL_21:
  if ( v7 < 0 )
  {
LABEL_10:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a1);
    return (unsigned int)v7;
  }
  a1[1] = (wchar_t *)-1LL;
  return (unsigned int)v7;
}
